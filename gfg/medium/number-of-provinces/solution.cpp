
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
