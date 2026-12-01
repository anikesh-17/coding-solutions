# Number of Connected Components

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an undirected graph with V vertices numbered from 0 to V-1 and E edges, represented as a 2D array edges[][], where each entry edges[i] = [u, v] denotes an edge between vertices u and v. Count the number of connected components in the graph. Two vertices belong to the same connected component if there is a path between them.

 **Examples :** 

```
Input: V = 5, edges[][] = [[0, 1], [2, 1], [3, 4]]
Output: 2
Explanation:

```

```
Input: V = 7, edges[][] = [[0, 1], [6, 0], [2, 4], [2, 3], [3, 4]]
Output: 3
Explanation:

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-01T15:51:23.275Z  

```cpp

class Solution {
public:
    void dfs(int node, vector<int> adjLS[], int vis[]) {
        vis[node] = 1;

        for (auto it : adjLS[node]) {
            if (!vis[it]) {
                dfs(it, adjLS, vis);
            }
        }
    }

    int countConnected(int V, vector<vector<int>>& adj) {

        vector<int> adjLS[V];

        // Convert edge list into adjacency list
        for (int i = 0; i < adj.size(); i++) {
            int u = adj[i][0];
            int v = adj[i][1];

            adjLS[u].push_back(v);
            adjLS[v].push_back(u);
        }

        int vis[V] = {0};
        int cnt = 0;

        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                cnt++;
                dfs(i, adjLS, vis);
            }
        }

        return cnt;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/number-of-provinces/1)