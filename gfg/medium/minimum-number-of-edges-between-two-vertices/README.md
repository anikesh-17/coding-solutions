# minimum-number-of-edges-between-two-vertices

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T16:03:36.510Z  

```cpp
class Solution {
  public:
    int minEdges(vector<vector<int>> &adj, int u, int v) {
      // code here
      // If the source and destination are the same
      if (u == v)
        return 0;

      int n = adj.size();
      vector<bool> visited(n, false);
      queue<pair<int, int>> q; // Stores {current_vertex, edge_count}

      q.push({u, 0});
      visited[u] = true;

      while (!q.empty()) {
        auto [curr, edges] = q.front();
        q.pop();

        // If we reached the destination vertex
        if (curr == v) {
          return edges;
        }

        // Traverse all adjacent vertices
        for (int neighbor : adj[curr]) {
          if (!visited[neighbor]) {
            visited[neighbor] = true;
            q.push({neighbor, edges + 1});
          }
        }
      }

      // If no path exists between u and v
      return -1;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/minimum-number-of-edges-between-two-vertices/1)