# diameter-of-a-graph

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T11:44:36.083Z  

```cpp
class Solution {
  public:
    int diameter(vector<vector<int>> &adj) {
      // Code here
      int n = adj.size();
      auto bfs = [&](int start) {
        vector<int> dist(n, -1);
        queue<int> q;
        q.push(start);
        dist[start] = 0;
        int far = start;
        while (!q.empty()) {
          int u = q.front();
          q.pop();
          for (int v : adj[u]) {
            if (dist[v] == -1) {
              dist[v] = dist[u] + 1;
              q.push(v);
              if (dist[v] > dist[far])
                far = v;
            }
          }
        }
        return make_pair(far, dist[far]);
      };
      auto p1 = bfs(0);
      auto p2 = bfs(p1.first);
      return p2.second;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/diameter-of-a-graph/1)