# FIGHTLIST

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Final Wishlist

There are $N$ fighters standing in a row. The fighter at position $i$ has strength $P_i$. No two fighters have the same strength.

In each round, you must choose two adjacent fighters to fight. The weaker fighter is eliminated, and the stronger one stays in the row with unchanged strength; the remaining fighters close the gap, keeping their relative order. The tournament ends when only one fighter remains, so the fighter with strength $N$ is always the champion.

The champion has a wishlist of fighters they want to defeat personally, given as a binary array $B$ of length $N$: the fighter initially at position $i$ is on the wishlist if and only if $B_i = 1$.

Find the minimum number of fights the champion must take part in to personally defeat every fighter on the wishlist.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of three lines of input.
- The first line of each test case contains a single integer $N$ — the number of fighters.
- The second line contains $N$ space-separated integers $P_1, P_2, \ldots, P_N$ — the strengths of the fighters.
- The third line contains $N$ space-separated integers $B_1, B_2, \ldots, B_N$ — the champion's wishlist.
### Output Format

For each test case, output on a new line the minimum number of fights the champion must take part in.

### Constraints
- $1 \leq T \leq 10^5$
- $1 \leq N \leq 2 \cdot 10^5$
- $P$ is a permutation of the integers from $1$ to $N$.
- $B_i \in \{0,1\}$
- If $P_i=N$, then $B_i=0$.
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
3
5
2 1 5 3 4
1 1 0 1 0
5
1 4 2 5 3
0 1 0 0 1
6
6 1 4 2 5 3
0 0 0 1 0 1

```
```
4
2
4

```
### Explanation:

 **Test case 1:** The champion must defeat the fighters with strengths $1$, $2$ and $3$, and it can be shown that the champion takes part in all four fights.

 **Test case 2:** The fighter with strength $4$ defeats the fighters with strengths $1$ and $2$. The champion then defeats the fighters with strengths $4$ and $3$, fulfilling the wishlist in two fights.

## Solution

**Language:** C++  
**Runtime:** 0.06 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T16:11:35.098Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

class Anikesh{
public:
    Anikesh(){
        output();
    }
private:
    void output(){
        int t;
        cin>>t;
        while(t--){
            int n;
            cin>>n;
            vector<int> a(n), b(n);
            for (int i = 0; i < n; i++) {
                cin>>a[i];
            }
            for (int i = 0; i < n; i++) {
                cin>>b[i];
            }
            cout << chk(n,a,b) << endl;
        }
    }
    int chk(int n, vector<int>& a, vector<int>& b){
        int chmp = -1, ans = 0;
        for (int i = 0; i < n; i++) {
            if(a[i] == n) chmp = i;
            if(b[i] == 1) ans++;
        }
        int i = 0;
        while(i < n){
            if(i == chmp || b[i] == 1){
                i++;
                continue;
            }
            int maxi = 0, len = i;
            while(i < n && i != chmp && b[i] == 0){
                maxi = max(maxi, a[i]);
                i++;
            }
            int rest = i - 1;
            bool flag = false;
            if(len > 0 && b[len - 1] == 1 && a[len-1] > maxi) flag = true;
            if(rest+1 < n && b[rest+1] == 1 && a[rest+1] > maxi) flag = true;
            if(!flag) ans++;
        }
        return ans;
    }
};

int main() {
	// your code goes here
	Anikesh obj;

}

```

---

[View on CodeChef](https://www.codechef.com/problems/FIGHTLIST)