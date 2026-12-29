# minimum-subsets-with-distinct-elements

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.19 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T13:36:04.873Z  

```cpp
class Solution {
  public:
    int minSubsets(vector<int> &arr) {
      // code here
      int maxi = 0, n = arr.size();
      unordered_map<int, int> mp;
      for (int i = 0; i < n; i++)
        mp[arr[i]]++;
      for (auto p : mp)
        maxi = max(maxi, p.second);
      return maxi;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/minimum-subsets-with-distinct-elements/1)