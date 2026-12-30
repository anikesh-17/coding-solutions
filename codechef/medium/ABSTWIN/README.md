# ABSTWIN

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Abstain to Win

A classroom of $N$ students, numbered from $1$ to $N$, is holding an election to choose the class monitor.

Each student $i$ casts one vote for student $A_i$ ($A_i \neq i$). The winner is the student who receives the most votes.

A student is called *generous* if they would be the **unique** winner of the election had they abstained from voting (that is, if their vote for $A_i$ were removed while all other $N - 1$ votes remained unchanged, they would have strictly more votes than every other student).

Count the number of generous students.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input.
- The first line of each test case contains a single integer $N$ — the number of students.
- The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — student $i$ votes for student $A_i$.
### Output Format

For each test case, output on a new line a single integer — the number of generous students.

### Constraints
- $1 \leq T \leq 10^5$
- $2 \leq N \leq 2 \cdot 10^5$
- $1 \leq A_i \leq N$
- $A_i \neq i$
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
4
2
2 1
3
2 1 1
5
3 1 2 1 2
4
2 3 4 1

```
```
2
1
1
0

```
### Explanation:

 **Test case 1:** Each student receives $1$ vote. If student $1$ abstains, student $2$ drops to $0$ votes, so student $1$ wins uniquely with $1$ vote. By symmetry, student $2$ is also generous.

 **Test case 2:** The vote counts are $[2, 1, 0]$. Only student $1$ can win uniquely after abstaining.

 **Test case 3:** The vote counts are $[2, 2, 1, 0, 0]$. If student $1$ abstains, student $3$ drops to $0$, leaving students $1$ and $2$ tied at $2$ votes (not a unique winner). If student $2$ abstains, student $1$ drops to $1$, so student $2$ wins uniquely with $2$ votes.

 **Test case 4:** All four students receive $1$ vote. Whoever abstains, at least two other students remain tied at $1$ vote.

## Solution

**Language:** C++  
**Runtime:** 0.09 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T15:51:05.501Z  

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
            vector<int> v(n), fr(n+1, 0);
            for (int i = 0; i < n; i++) {
                cin>>v[i];
                fr[v[i]]++;
            }
            cout << win(n,v,fr) << endl;
        }
    }
    
    /*
    int win(int n, vector<int>& v, vector<int>& fr){
        int ans = 0, mx1 = 0, mx2 = 0, cnt = 0;
        for (int i = 1; i <= n; i++) {
            if(fr[i] > mx1){
                mx2 = mx1;
                mx1 = fr[i];
                cnt = 1;
            }
            else if(fr[i] == mx1) cnt++;
            else if(fr[i] > mx2){
                mx2 = fr[i];
            }
        }
        for (int i = 0; i < n; i++) {
            int stu = i + 1, trgt = v[i];
            fr[trgt]--;
            int mx = mx1;
            if(fr[trgt] == mx1 && cnt == 1) mx = mx2;
            if(fr[stu] > mx) ans++;
            fr[trgt]++;
        }
        return ans;
    }
    */
    int win(int n, vector<int>& v, vector<int>& fr){
        int ans = 0, mx1 = 0, cnt = 0;
        for (int i = 1; i <= n; i++) {
            if(fr[i] > mx1){
                mx1 = fr[i];
                cnt = 1;
            }
            else if(fr[i] == mx1) cnt++;
        }
        for (int i = 1; i <= n; i++) {
            if(fr[i] != mx1) continue;
            int trgt = v[i-1];
            if(cnt == 1 || (cnt == 2 && fr[trgt] == mx1)) ans++;
        }
        return ans;
    }
    
    
    

    
    
};

int main() {
	// your code goes here
    Anikesh obj;
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/ABSTWIN)