class Solution {
  public:
    void dfsTraversal(int node, vector<vector<int>>& adj, vector<int> &vis, vector<int>& ls){
        vis[node] = 1;
        ls.push_back(node);
        for(auto it : adj[node]){
            if(!vis[it]){
                dfsTraversal(it, adj, vis, ls);
            }
        }
    }
    vector<int> dfs(vector<vector<int>>& adj) {
        // Code here
        int n = adj.size();
        vector<int> vis(n,0);
        int start = 0;
        vector<int> ls;
        dfsTraversal(start, adj, vis, ls);
        return ls;
    }
};