
class Solution {
public:
    vector<string> ans;
    vector<vector<int>> vis;
    int n;

    void dfs(int r, int c, vector<vector<int>>& grid, string path) {
        if (r == n - 1 && c == n - 1) {
            ans.push_back(path);
            return;
        }

        vis[r][c] = 1;

        // Lexicographical order: D, L, R, U
        // (ASCII order: D < L < R < U)
        int dr[] = {1, 0, 0, -1};
        int dc[] = {0, -1, 1, 0};
        char move[] = {'D', 'L', 'R', 'U'};

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < n && nc >= 0 && nc < n &&
                grid[nr][nc] == 1 && !vis[nr][nc]) {
                
                dfs(nr, nc, grid, path + move[i]);
            }
        }

        vis[r][c] = 0;
    }

    vector<string> findAllPaths(int n, vector<vector<int>>& grid) {
        this->n = n;
        ans.clear();

        if (grid[0][0] == 0 || grid[n-1][n-1] == 0)
            return ans;

        vis.assign(n, vector<int>(n, 0));

        dfs(0, 0, grid, "");

        sort(ans.begin(), ans.end());

        return ans;
    }
};




