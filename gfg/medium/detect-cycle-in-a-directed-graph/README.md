# detect-cycle-in-a-directed-graph

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-04T16:41:02.471Z  

```cpp
class Solution {
  public:
    bool isCyclic(vector<vector<int>> &adj) {
      // code here
      int V = adj.size();
      int count = 0;

      queue<int> q;
      vector<int> indegree(V, 0);

      for (int u = 0; u < V; ++u) {

        for (int &v : adj[u]) {

          indegree[v]++;
        }
      }

      for (int u = 0; u < V; ++u) {

        if (indegree[u] == 0) {
          q.push(u);
        }
      }

      while (!q.empty()) {

        int u = q.front();
        q.pop();
        count++;

        for (int &v : adj[u]) {
          indegree[v]--;

          if (indegree[v] == 0) {
            q.push(v);
          }
        }
      }

      return (count == V) ? false : true;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/detect-cycle-in-a-directed-graph/1)