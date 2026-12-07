# shortest-path-with-at-most-k-nodes

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-07T10:26:11.501Z  

```cpp
class Solution {
  public:
    int findCheapestCost(int V, vector<vector<int>> &edges, int src, int dst,
                         int k) {
      // code here
      vector<int> dist(V, INT_MAX);
      dist[src] = 0;
      for (int i = 0; i <= k; i++) {
        vector<int> temp = dist;
        for (auto &e : edges) {
          int u = e[0], v = e[1], w = e[2];
          if (dist[u] != INT_MAX && dist[u] + w < temp[v]) {
            temp[v] = dist[u] + w;
          }
        }
        dist = temp;
      }
      return dist[dst] == INT_MAX ? -1 : dist[dst];
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/shortest-path-with-at-most-k-nodes/1)