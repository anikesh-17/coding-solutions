# EXPSTP - Rating 1310

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Expensive Steps

There is an $N\times N$ grid, with rows numbered $1$ to $N$ from top to bottom and columns numbered $1$ to $N$ from left to right. The cell at the intersection of the $i$-th row and $j$-th column is denoted $(i, j)$.

Chef is standing at position $(x_1, y_1)$ of this grid. He wants to reach position $(x_2, y_2)$.

To achieve this, he can take either horizontal or vertical steps. That is, from cell $(x, y)$, he can move to one of $(x-1, y), (x+1, y), (x, y-1), (x, y+1)$.

However, Chef **does not need to stay within the grid**, that is, he can choose to go outside it if he so wishes.

The cost of a horizontal/vertical step is $0$ if **both** the starting and ending square lie outside the grid, and $1$ otherwise. Formally, suppose Chef takes one step from $(x, y)$ to $(x', y')$. Then,

- If $(x, y)$ lies within the grid, the cost of this step is $1$
- If $(x', y')$ lies within the grid, the cost of this step is $1$
- If both the above don't hold, the cost of this step is $0$

Find the **minimum cost** to reach $(x_2, y_2)$ from $(x_1, y_1)$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of one line of input containing five space-separated integers $N$, $x_1$, $y_1$, $x_2$, and $y_2$.
### Output Format

For each test case, output on a new line the minimum cost of traveling from $(x_1, y_1)$ to $(x_2, y_2)$.

### Constraints
- $1 \leq T \leq 10^{5}$
- $1 \leq N \leq 10^{5}$
- $1 \leq x_1,y_1,x_2,y_2 \leq N$
### Sample 1:
Input
Output
```
6
3 1 1 2 3
5 2 3 3 4
3 1 1 2 1
6 2 1 5 5
8 3 4 6 7
10 4 5 9 9

```
```
2
2
1
3
5
6
```
### Explanation:

 **Test case $1$:** One optimal sequence of moves is as follows:

- Chef moves from $(1, 1)$ to $(0, 1)$ with a cost of $1$. Note that $(0, 1)$ is outside the grid.
- Now, Chef can move on the outside from $(0, 1)$ to $(2, 4)$ with no cost.
- Finally, Chef moves from $(2, 4)$ to $(2, 3)$ with cost $1$, for a total cost of $2$.

 **Test case $2$:** Chef can move as follows: $(2, 3) \to (3, 3) \to (3, 4)$, for a cost of $2$.

 **Test case $4$:** Chef can move as follows: $(2, 1) \to (2, 0)$ with cost $1$, then $(2, 0) \to (5, 7)$ on the outside with cost $0$, then $(5, 7) \to (5, 6) \to (5, 5)$ with cost $2$ for a total cost of $3$.

## Solution

**Language:** C++  
**Runtime:** 0.25 s  
**Memory:** N/A  
**Submitted:** 2026-12-20T15:33:37.740Z  

```cpp

class Solution {
public:
    static int compute(int n, int x, int y, int a, int b) {

        // Option 1: Direct Manhattan distance
        int cost1 = abs(x - a) + abs(y - b);

        // Option 2: Move outside the grid
        int d1 = min({x, n + 1 - x, y, n + 1 - y});

        int d2 = min({a, n + 1 - a, b, n + 1 - b});

        int cost2 = d1 + d2;

        return min(cost1, cost2);
    }
};

```

---

[View on CodeChef](https://www.codechef.com/problems/EXPSTP)