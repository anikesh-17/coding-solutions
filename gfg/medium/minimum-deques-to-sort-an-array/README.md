# minimum-deques-to-sort-an-array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.15 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T15:18:08.774Z  

```cpp
class Solution {
  public:
    int minDeques(vector<int> &arr) {
      // code here
      int n = arr.size();
      if (n == 0)
        return 0;

      vector<int> idx(n);
      iota(idx.begin(), idx.end(), 0);

      // Sort indices according to element values
      sort(idx.begin(), idx.end(),
           [&](int a, int b) { return arr[a] < arr[b]; });

      int ans = 1;

      // Count local maxima
      for (int i = 1; i < n - 1; i++) {
        if (idx[i] > idx[i - 1] && idx[i] > idx[i + 1]) {
          ans++;
        }
      }
      return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/minimum-deques-to-sort-an-array/1)