# split-into-subsequences

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.49 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T13:03:29.589Z  

```cpp
class Solution {
  public:
    int minDecreasingSub(vector<int> &a) {
      // code here
      vector<int> v;
      for (int i : a) {
        int idx = upper_bound(v.begin(), v.end(), i) - v.begin();
        if (idx == v.size()) // not found
          v.push_back(i);
        else
          v[idx] = i;
      }
      return v.size();
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/split-into-subsequences/1)