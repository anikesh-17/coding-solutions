# strongly-connected-components-kosarajus-algo

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-05T12:03:40.671Z  

```cpp
class Solution {
  public:
    int countSCC(vector<vector<int>> &adj) {
      // code here
      int V = adj.size();
      vector<bool> visited(V, false);
      stack<int> st;
      function<void(int)> dfs1 = [&](int u) {
        visited[u] = true;
        for (int v : adj[u]) {
          if (!visited[v])
            dfs1(v);
        }
        st.push(u);
      };
      for (int i = 0; i < V; i++) {
        if (!visited[i])
          dfs1(i);
      }
      vector<vector<int>> radj(V);
      for (int u = 0; u < V; u++) {
        for (int v : adj[u]) {
          radj[v].push_back(u);
        }
      }
      fill(visited.begin(), visited.end(), false);
      int count = 0;
      function<void(int)> dfs2 = [&](int u) {
        visited[u] = true;
        for (int v : radj[u]) {
          if (!visited[v])
            dfs2(v);
        }
      };
      while (!st.empty()) {
        int u = st.top();
        st.pop();
        if (!visited[u]) {
          dfs2(u);
          count++;
        }
      }
      return count;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/strongly-connected-components-kosarajus-algo/1)