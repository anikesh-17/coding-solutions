# lexicographically-largest-bitonic-sequence--104046

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.04 s  
**Memory:** N/A  
**Submitted:** 2026-12-27T13:44:20.160Z  

```cpp
class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
      // code here
      vector<int> ans(n);
      int i;

      for (i = 1; i < n - 1; i++) {
        if (n - i - 1 <= (r - l) && i <= (r - l)) {
          break;
        }
      }
      ans[i] = r;
      int temp = r;
      for (int j = i - 1; j >= 0; j--) {
        if (temp < l)
          return {-1};
        ans[j] = --temp;
      }
      for (int j = i + 1; j < n; j++) {
        if (temp < l)
          return {-1};
        ans[j] = --r;
      }
      return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/lexicographically-largest-bitonic-sequence--104046/1)