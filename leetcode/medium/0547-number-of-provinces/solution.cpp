class Solution {
private:
    void dfs(int node, vector<int> adjLS[], vector<int> &vis){
        vis[node] = 1;
        for(auto it : adjLS[node]){
            if(!vis[it]){
                dfs(it, adjLS, vis);
            }
        }
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int v = isConnected.size();
        vector<int> adjLS[v];
        // to change adj. mat to adj list
        for(int i = 0; i<v; i++){
            for(int j = 0; j<v; j++){
                if(isConnected[i][j] == 1 && i != j){
                    adjLS[i].push_back(j);
                    adjLS[j].push_back(i);
                }
            }
        }
        vector<int> vis(v,0);
        int cnt = 0;
        for(int i = 0; i<v; i++){
            if(!vis[i]){
                cnt++;
                dfs(i, adjLS, vis);
            }
        }
        return cnt;
    }
};