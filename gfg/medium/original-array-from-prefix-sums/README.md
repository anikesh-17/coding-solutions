# original-array-from-prefix-sums

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.08 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T17:39:09.815Z  

```cpp
class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
      // code here
      int n = presum.size();
      for (int i = n - 1; i >= 1; i--) {
        presum[i] -= presum[i - 1];
      }
      return presum;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/original-array-from-prefix-sums/1)