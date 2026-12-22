# total-point-counts-from-intervals

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.15 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T14:48:13.209Z  

```cpp
class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
      // code here
      vector<int> result(n, 0);

      for (vector<int> &interval : intervals) {
        int l = interval[0], r = interval[1], cnt = interval[2];
        result[l] += cnt;
        if (r + 1 < n)
          result[r + 1] -= cnt;
      }

      for (int i = 1; i < n; ++i) {
        result[i] += result[i - 1];
      }

      return result;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/total-point-counts-from-intervals/1)