# RATMAZE - Rating 1350

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Rat In Maze

A rat is placed at the top-left corner of an **n × n** grid (cell **(0, 0)**) and wants to reach the bottom-right corner **(n−1, n−1)**. Some cells are blocked and cannot be visited.

The rat may move in **four directions** :

- **U** → Up
- **D** → Down
- **L** → Left
- **R** → Right

A cell with value $1$ is open; a cell with value $0$ is blocked. The rat **cannot visit any cell more than once** in a single path. If the starting cell is blocked, no movement is possible.

Your task is to return **all distinct valid paths** from start to destination, using the movement characters `'U', 'D', 'L', 'R'`. If no valid path exists, return **an empty list**.

## **Function Declaration** 
### **Function Name** 

$findAllPaths$ – This function computes all possible valid paths the rat can take from the start cell to the destination cell.

### **Parameters** 
-

$n$ : Integer representing the dimension of the grid $(n * n)$.

-

$grid$ : A 2D vector/list of integers containing only $0$ and $1$, where

- $1$ → the cell is open
- $0$ → the cell is blocked
### **Return Value** 
- Returns a array, where each string represents a valid movement sequence.
- Returns an **empty vector/list** if no path exists.
## **Constraints** 
- $1 \leq T \leq 10$
- $2 \leq n \leq 5$
- $grid[i][j] \in {0, 1}$
- The rat cannot revisit any cell in the same path.
- The rat may move only in **U, D, L, R** directions.
### Input Format
-

The first line contains an integer $T$ — the number of test cases.

-

For each test case:

- The first line contains a single integer $n$.
- The next $n$ lines contain $n$ integers each, describing the grid.
### Output Format
-

For each test case:

- Print all valid paths in **lexicographical order**.
- If no path exists, print $-1$.
### Sample 1:
Input
Output
```
1
4
1 1 1 1
0 1 1 1
0 0 1 0
1 1 1 1
```
```
[ "RDRDDR", "RRDDDR", "RRRDLDDR" ]
```
### Sample 2:
Input
Output
```
1
2
1 0
0 1
```
```
-1
```
### Explanation:

No valid path exists, so output is `-1`.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T15:57:04.825Z  

```cpp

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





```

---

[View on CodeChef](https://www.codechef.com/problems/RATMAZE)