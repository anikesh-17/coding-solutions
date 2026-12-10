# shortest-cycle

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-10T16:23:46.886Z  

```cpp
class Solution {
  public:
    int shortCycle(vector<vector<int>> &adj) {
      // Code here
      int n = adj.size();
      int ans = INT_MAX;
      for (int start = 0; start < n; start++) {
        vector<int> dist(n, -1);
        vector<int> parent(n, -1);
        queue<int> q;
        dist[start] = 0;
        q.push(start);
        while (!q.empty()) {
          int u = q.front();
          q.pop();
          for (int v : adj[u]) {
            if (dist[v] == -1) {
              dist[v] = dist[u] + 1;
              parent[v] = u;
              q.push(v);
            } else if (parent[u] != v) {
              ans = min(ans, dist[u] + dist[v] + 1);
            }
          }
        }
      }
      return ans == INT_MAX ? -1 : ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/shortest-cycle/1)