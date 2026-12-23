# lexicographically-largest-permutation

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.07 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T14:35:46.367Z  

```cpp
class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
      // code here
      int n = arr.size();
      int firstEl = arr[0];
      vector<int> prev, next, result;
      prev.push_back(firstEl);

      for (int i = 1; i < n; ++i) {
        if (prev.size() > 0 && arr[i] >= prev.back())
          prev.push_back(arr[i]);
        else
          next.push_back(arr[i]);
      }

      for (int i = 0; i < prev.size(); ++i) {
        result.push_back(prev[prev.size() - i - 1]);
      }
      for (int i = 0; i < next.size(); ++i) {
        result.push_back(next[i]);
      }

      return result;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/lexicographically-largest-permutation/1)