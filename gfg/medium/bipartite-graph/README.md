# bipartite-graph

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T10:12:32.557Z  

```cpp
class Solution {
  public:
    bool helper(int node, int color, vector<vector<int>> &adj,
                vector<int> &vec) {
      vec[node] = color;
      for (auto it : adj[node]) {
        if (vec[it] == -1) {
          if (!helper(it, !color, adj, vec))
            return false;
        } else if (vec[it] == color)
          return false;
      }
      return true;
    }
    bool isBipartite(vector<vector<int>> &adj) {
      // code here
      vector<int> color(adj.size(), -1);
      return helper(0, 0, adj, color);
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/bipartite-graph/1)