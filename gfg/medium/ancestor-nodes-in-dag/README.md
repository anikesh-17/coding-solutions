# ancestor-nodes-in-dag

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-06T11:28:11.000Z  

```cpp
class Solution {
  public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
      // Code here
      int V = adj.size();
      vector<vector<int>> rev(V);
      for (int u = 0; u < V; u++) {
        for (int v : adj[u]) {
          rev[v].push_back(u);
        }
      }
      vector<vector<int>> ans(V);
      for (int i = 0; i < V; i++) {
        vector<bool> vis(V, false);
        vector<int> temp;
        function<void(int)> dfs = [&](int node) {
          vis[node] = true;
          for (int nei : rev[node]) {
            if (!vis[nei]) {
              temp.push_back(nei);
              dfs(nei);
            }
          }
        };
        dfs(i);
        sort(temp.begin(), temp.end());
        ans[i] = temp;
      }
      return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/ancestor-nodes-in-dag/1)