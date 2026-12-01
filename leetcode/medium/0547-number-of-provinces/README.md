# Number of Provinces

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Two Sigma
Bloomberg
Amazon
Google
Microsoft

There are `n` cities. Some of them are connected, while some are not. If city `a` is connected directly with city `b`, and city `b` is connected directly with city `c`, then city `a` is connected indirectly with city `c`.

A  **province**  is a group of directly or indirectly connected cities and no other cities outside of the group.

You are given an `n x n` matrix `isConnected` where `isConnected[i][j] = 1` if the `ith` city and the `jth` city are directly connected, and `isConnected[i][j] = 0` otherwise.

Return  *the total number of  **provinces***.

 

Original
C++
 **Example 1:** 

```
Input: isConnected = [[1,1,0],[1,1,0],[0,0,1]]
Output: 2

```

 **Example 2:** 

```
Input: isConnected = [[1,0,0],[0,1,0],[0,0,1]]
Output: 3

```

 

 **Constraints:** 

- 1 <= n <= 200
- n == isConnected.length
- n == isConnected[i].length
- isConnected[i][j] is 1 or 0.
- isConnected[i][i] == 1
- isConnected[i][j] == isConnected[j][i]

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 21.84%)  
**Memory:** 20.4 MB (beats 25.74%)  
**Submitted:** 2026-12-01T16:03:15.630Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/number-of-provinces/)