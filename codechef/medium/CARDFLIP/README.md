# CARDFLIP

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Flip Cards

There are $N$ cards. Card $i$ has $A_i$ written on its front and $B_i$ written on its back, with $A_i \neq B_i$. Initially, all cards show their front side.

You perform $N$ moves until no cards remain. In one move:

- Choose any remaining card and add its currently visible value to your score.
- If its visible value is greater than its hidden value, flip every other remaining card.
- Remove the chosen card.

Find the maximum possible final score.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of multiple lines of input.
- The first line of each test case contains a single integer $N$ — the number of cards.
- The $i$-th of the next $N$ lines contains two space-separated integers $A_i$ and $B_i$ — the values on the front and back of card $i$.
### Output Format

For each test case, output on a new line a single integer — the maximum possible final score.

### Constraints
- $1 \leq T \leq 10^4$
- $1 \leq N \leq 2 \cdot 10^5$
- $1 \leq A_i, B_i \leq 10^9$
- $A_i \neq B_i$
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
4
3
100 90
20 1
65 25
3
1 10
2 20
3 30
3
5 2
1 10
4 8
4
8 3
2 9
6 1
3 7
```
```
156
6
19
30
```
### Explanation:

 **Test case 1:** Choosing card $3$ first adds $65$ to the score and flips cards $1$ and $2$ (since $65 > 25$), so they now show $90$ and $1$ respectively. Choosing both remaining cards adds $90 + 1$, giving $65 + 90 + 1 = 156$. (Choosing card $1$ first gives $100 + 1 + 25 = 126$, and choosing card $2$ first gives $20 + 90 + 25 = 135$.)

 **Test case 2:** Every card initially has its visible value smaller than its hidden value, so no card ever flips. The score is $1 + 2 + 3 = 6$.

 **Test case 3:** Choose card $1$ ($+5$, flips remaining cards so card $2$ shows $10$ and card $3$ shows $8$), then choose card $2$ ($+10$, flips card $3$ back to $4$), then choose card $3$ ($+4$). The total score is $5 + 10 + 4 = 19$.

 **Test case 4:** Choose card $1$ ($+8$, flipping cards $2, 3, 4$ to show $9, 1, 7$), then card $2$ ($+9$, flipping cards $3, 4$ to show $6, 3$), then card $3$ ($+6$, flipping card $4$ to show $7$), and finally card $4$ ($+7$). The total score is $8 + 9 + 6 + 7 = 30$.

## Solution

**Language:** C++  
**Runtime:** 0.14 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T16:07:37.420Z  

```cpp
#include <bits/stdc++.h>
using namespace std;
#define ll long long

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
            ll ans = 0;
            vector<ll> vecH, vecL;
            for (int i = 0; i < n; i++) {
                ll a, b;
                cin>>a>>b;
                ans += max(a,b);
                if(a > b) vecH.push_back(a-b);
                else vecL.push_back(b-a);
            }
            cout << possibleScore(ans, vecH, vecL) << endl;
        }
    }
    ll possibleScore(ll ans, vector<ll>& vecH, vector<ll>& vecL){
        int h = vecH.size();
        int l = vecL.size();
        vector<ll>& large = (h > l) ? vecH : vecL;
        int defeat = (h > l) ? h-l-1 : l-h;
        sort(large.begin(), large.end());
        for (int i = 0; i < defeat; i++) {
            ans -= large[i];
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

[View on CodeChef](https://www.codechef.com/problems/CARDFLIP)