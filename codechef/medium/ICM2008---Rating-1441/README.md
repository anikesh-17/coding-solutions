# ICM2008 - Rating 1441

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Mr Pr in a Dilemma

Mr. Pr and Ms. Ad are at $a$ and $b$ respectively on an infinite number line. Mr. Pr wants to meet Ms. Ad.

Mr. Pr can choose to move $c$ or $d$ units in 1 second. If Mr. Pr moves $c$ units then Ms. Ad will move $d$ units and vice versa. (Both of them always moved in positive x-direction)

You have to determine if Mr. Pr can meet with Ms. Ad after some integral amount of time, given that Mr. Pr chooses optimally. Note that meeting after a fractional amount of time does not count.

###Input:

- First line will contain $T$, number of testcases. Then the testcases follow.
- Each testcase contains four space separated integers, $a$, $b$, $c$, and $d$.

###Output:

- For each test case, output a single line containing "YES" if Mr. Pr meets with Ms. Ad, otherwise "NO".

###Constraints

- $1 \leq T \leq 10^5$
- $1 \leq a,b,c,d \leq 10^9$
### Sample 1:
Input
Output

```
2
3 4 1 2
10 20 3 7
```

```
YES
NO
```

### Explanation:

In the first test case, Mr. Pr will move 2 units in the first second and Ms. Ad moves 1 unit simultaneously and they meet.

In the second test case, it is impossible to meet (fractional time is not allowed).

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T16:48:39.905Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

#define f(a,b) for(int i=a;i<b;i++)
#define ll long long int
#define pb(n) push_back(n)
#define endl "\n"

const ll mod = 1e9+7;

int main()
{
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r" ,stdin);
    freopen("output.txt", "w" ,stdout);
    #endif

    ios_base::sync_with_stdio(false);
    cin.tie(NULL); 
    
    int t;
    cin>>t;
    while(t--)
    {
      int a,b,c,d;
      cin>>a>>b>>c>>d;
      if(a==b)
        {
          cout<<"YES"<<endl;
          continue;
        }
        else if(c==d)
          {
            cout<<"NO"<<endl;
            continue;  
          }
          else
        {
          if(abs(a-b)%abs(c-d)==0)
          {
            cout<<"YES"<<endl;
            continue;
          }
        }
        cout<<"NO"<<endl;
      }
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ICM2008)