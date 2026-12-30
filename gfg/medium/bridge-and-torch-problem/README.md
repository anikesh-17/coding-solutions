# bridge-and-torch-problem

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T13:19:30.968Z  

```cpp
class Solution {
  public:
    int findMin(int n, vector<int> &times) {
      if (n == 1)
        return times[0];
      if (n == 2)
        return max(times[0], times[1]);
      if (n == 3)
        return times[0] + times[1] + times[2];
      int choice1 = 2 * times[0] + times[n - 1] + times[n - 2];
      int choice2 = times[0] + 2 * times[1] + times[n - 1];
      return min(choice1, choice2) + findMin(n - 2, times);
    }
    int minTime(vector<int> &times) {
      sort(times.begin(), times.end());
      return findMin(times.size(), times);
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/bridge-and-torch-problem/1)