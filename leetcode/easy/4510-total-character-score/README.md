# Q1. Total Character Score

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given two strings `word` and `chars`, and an integer array `limits` of the same length as `chars`.

For each index `i`, the first `limits[i]` **occurrences** of `chars[i]` in `word` each earn 1 point.

Any further occurrences of `chars[i]` earn 0 points. Characters of `word` that are not in `chars` also earn 0 points.

Return the **total score** of `word`, which is the sum of the points earned by all its characters.

 

Original
C++
 **Example 1:** 

 **Input:** word = "aabbc", chars = "abc", limits = [2,1,3]

 **Output:** 4

 **Explanation:** 

- Both occurrences of `'a'` earn 1 point each.
- The first occurrence of `'b'` earns 1 point, and the second earns 0 points.
- The only occurrence of `'c'` earns 1 point.

Therefore, the total score is `2 + 1 + 1 = 4`.

 **Example 2:** 

 **Input:** word = "aba", chars = "abc", limits = [1,2,5]

 **Output:** 2

 **Explanation:** 

- The first occurrence of `'a'` earns 1 point, and the second earns 0 points.
- The only occurrence of `'b'` earns 1 point.
- `'c'` does not appear in `word`, so it earns 0 points.

Therefore, the total score is `1 + 1 + 0 = 2`.

 **Example 3:** 

 **Input:** word = "leetcode", chars = "etc", limits = [2,1,2]

 **Output:** 4

 **Explanation:** 

- The first 2 occurrences of `'e'` earn 1 point each, and the third earns 0 points.
- The only occurrence of `'t'` earns 1 point.
- The only occurrence of `'c'` earns 1 point.
- The remaining characters (`'l'`, `'o'`, `'d'`) are not in `chars`, so they earn 0 points.

Therefore, the total score is `2 + 1 + 1 = 4`.

 

 **Constraints:** 

- `1 <= word.length <= 100`
- `1 <= chars.length == limits.length <= 26`
- `1 <= limits[i] <= 100`
- `word` and `chars` consist of lowercase English letters.
- All characters in `chars` are unique.

## Solution

**Language:** C++  
**Runtime:** 21 ms (beats 14.29%)  
**Memory:** 34.7 MB (beats 14.29%)  
**Submitted:** 2026-12-20T03:10:55.330Z  

```cpp
class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = word.size();
        int m = chars.size();
        int cnt = 0;
        string s;
        for(int i = 0; i<m; i++){
            while(limits[i] != 0){
                s += chars[i];
                limits[i]--;
            }
        }
        unordered_map<char,int> m1, m2;
        for(int i = 0; i<n; i++){
            m1[word[i]]++;
        }
        for(int i =0; i<s.size(); i++){
            m2[s[i]]++;
        }
        for(auto it : m1){
            char ch = it.first;
            if(m2.find(ch) != m2.end()){
                
            }
            cnt += min(it.second, m2[ch]);
        }
        return cnt;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/total-character-score/)