# Match Substring After Replacement

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

You are given two strings `s` and `sub`. You are also given a 2D character array `mappings` where `mappings[i] = [oldi, newi]` indicates that you may perform the following operation  **any**  number of times:

- Replace a character oldi of sub with newi.

Each character in `sub`  **cannot**  be replaced more than once.

Return `true` *if it is possible to make* `sub` *a substring of* `s` *by replacing zero or more characters according to* `mappings`. Otherwise, return `false`.

A  **substring**  is a contiguous non-empty sequence of characters within a string.

 

Original
C++
 **Example 1:** 

```
Input: s = "fool3e7bar", sub = "leet", mappings = [["e","3"],["t","7"],["t","8"]]
Output: true
Explanation: Replace the first 'e' in sub with '3' and 't' in sub with '7'.
Now sub = "l3e7" is a substring of s, so we return true.
```

 **Example 2:** 

```
Input: s = "fooleetbar", sub = "f00l", mappings = [["o","0"]]
Output: false
Explanation: The string "f00l" is not a substring of s and no replacements can be made.
Note that we cannot replace '0' with 'o'.

```

 **Example 3:** 

```
Input: s = "Fool33tbaR", sub = "leetd", mappings = [["e","3"],["t","7"],["t","8"],["d","b"],["p","b"]]
Output: true
Explanation: Replace the first and second 'e' in sub with '3' and 'd' in sub with 'b'.
Now sub = "l33tb" is a substring of s, so we return true.

```

 

 **Constraints:** 

- 1 <= sub.length <= s.length <= 5000
- 0 <= mappings.length <= 1000
- mappings[i].length == 2
- oldi != newi
- s and sub consist of uppercase and lowercase English letters and digits.
- oldi and newi are either uppercase or lowercase English letters or digits.

## Solution

**Language:** C++  
**Runtime:** 99 ms (beats 63.86%)  
**Memory:** 21.1 MB (beats 72.29%)  
**Submitted:** 2026-12-09T13:59:12.236Z  

```cpp
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool can_map[128][128] = {};
        for (int c = 0; c < 128; ++c) {
            can_map[c][c] = true;
        }
        for (const auto& m : mappings) {
            can_map[static_cast<unsigned char>(m[0])][static_cast<unsigned char>(m[1])] = true;
        }

        int n = s.size(), m = sub.size();
        for (int i = 0; i <= n - m; ++i) {
            int j = 0;
            while (j < m && can_map[static_cast<unsigned char>(sub[j])][static_cast<unsigned char>(s[i + j])]) {
                ++j;
            }
            if (j == m) return true;
        }
        return false;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/match-substring-after-replacement/)