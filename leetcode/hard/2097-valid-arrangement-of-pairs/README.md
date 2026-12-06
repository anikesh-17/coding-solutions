# Valid Arrangement of Pairs

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Goldman Sachs
Amazon
Google

You are given a  **0-indexed**  2D integer array `pairs` where `pairs[i] = [starti, endi]`. An arrangement of `pairs` is  **valid**  if for every index `i` where `1 <= i < pairs.length`, we have `endi-1 == starti`.

Return  ***any**  valid arrangement of *`pairs`.

 **Note:**  The inputs will be generated such that there exists a valid arrangement of `pairs`.

 

Original
C++
 **Example 1:** 

```
Input: pairs = [[5,1],[4,5],[11,9],[9,4]]
Output: [[11,9],[9,4],[4,5],[5,1]]
Explanation:
This is a valid arrangement since endi-1 always equals starti.
end0 = 9 == 9 = start1 
end1 = 4 == 4 = start2
end2 = 5 == 5 = start3

```

 **Example 2:** 

```
Input: pairs = [[1,3],[3,2],[2,1]]
Output: [[1,3],[3,2],[2,1]]
Explanation:
This is a valid arrangement since endi-1 always equals starti.
end0 = 3 == 3 = start1
end1 = 2 == 2 = start2
The arrangements [[2,1],[1,3],[3,2]] and [[3,2],[2,1],[1,3]] are also valid.

```

 **Example 3:** 

```
Input: pairs = [[1,2],[1,3],[2,1]]
Output: [[1,2],[2,1],[1,3]]
Explanation:
This is a valid arrangement since endi-1 always equals starti.
end0 = 2 == 2 = start1
end1 = 1 == 1 = start2

```

 

 **Constraints:** 

- 1 <= pairs.length <= 105
- pairs[i].length == 2
- 0 <= starti, endi <= 109
- starti != endi
- No two pairs are exactly the same.
- There exists a valid arrangement of pairs.

## Solution

**Language:** C++  
**Runtime:** 490 ms (beats 48.69%)  
**Memory:** 305 MB (beats 92.93%)  
**Submitted:** 2026-12-06T11:29:36.314Z  

```cpp
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> into;  // into[b]: the starts of the pairs that end with b
        unordered_map<int, int> exits;
        for (auto& p : pairs) {
            into[p[1]].push_back(p[0]);
            ++exits[p[0]];
        }

        int last = pairs[0][1];  // anything on a cycle
        for (auto& [b, starts] : into)
            if ((int)starts.size() > exits[b]) {  // more entries than exits
                last = b;
                break;
            }

        vector<vector<int>> ans;
        vector<int> stack = {last};
        while (!stack.empty()) {
            auto& starts = into[stack.back()];
            if (!starts.empty()) {
                stack.push_back(starts.back());
                starts.pop_back();
            } else {
                int a = stack.back();
                stack.pop_back();
                if (!stack.empty())
                    ans.push_back({a, stack.back()});
            }
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/valid-arrangement-of-pairs/)