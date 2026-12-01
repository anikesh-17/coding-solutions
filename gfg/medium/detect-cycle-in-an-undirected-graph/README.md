# detect-cycle-in-an-undirected-graph

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-01T13:00:03.634Z  

```cpp
#include <queue>
#include <utility>
#include <vector>

using namespace std;

class Solution {
  private:
    bool bfs(int start, const vector<vector<int>> &adj, vector<bool> &visited) {
      queue<pair<int, int>> q;
      visited[start] = true;
      q.push({start, -1});

      while (!q.empty()) {
        int curr = q.front().first;
        int parent = q.front().second;
        q.pop();

        for (int neighbor : adj[curr]) {
          if (!visited[neighbor]) {
            visited[neighbor] = true;
            q.push({neighbor, curr});
          } else if (neighbor != parent) {
            return true;
          }
        }
      }

      return false;
    }

  public:
    bool isCycle(vector<vector<int>> &adj) {
      int V = adj.size();
      vector<bool> visited(V, false);

      for (int i = 0; i < V; i++) {
        if (!visited[i] && bfs(i, adj, visited)) {
          return true;
        }
      }

      return false;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1)