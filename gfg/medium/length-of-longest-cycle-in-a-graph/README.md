# length-of-longest-cycle-in-a-graph

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T17:08:16.939Z  

```cpp
class Solution {
  public:
    int longestCycle(vector<vector<int>> &adj) {
      // code here
      int n = adj.size();
      int ans = -1;
      vector<int> vis(n, 0);
      for (int i = 0; i < n; i++) {
        if (vis[i] == 0) {
          int curr = i;
          vector<int> path;
          while (curr != -1 && vis[curr] == 0) {
            vis[curr] = 1;
            path.push_back(curr);
            if (adj[curr].empty())
              curr = -1;
            else
              curr = adj[curr][0];
          }
          if (curr != -1 && vis[curr] == 1) {
            int len = 0;
            bool found = false;
            for (int node : path) {
              if (node == curr)
                found = true;
              if (found)
                len++;
            }
            ans = max(ans, len);
          }
          for (int node : path)
            vis[node] = 2;
        }
      }
      return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/length-of-longest-cycle-in-a-graph/1)