# DSACPR49 - Rating 950

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Leader of an Array

Write a program to print all the  **leaders**  in the array. An element is a leader if it is strictly greater than all the elements to its right side. And the rightmost element is always a leader.
 **Note on Order:**  The output must maintain the original relative order of the leaders as they appear in the input array (from left to right).

### Input Format
- The first line contains $N$, the number of elements in an array.
- The second line contains $N$ integers, denoting the elements in the array.
### Output Format
- Print all the leader elements on a single line, separated by a space. The elements must be printed in the same left-to-right order they occur in the original array.
### Constraints
- $1 \le N \le 10^5$
- $-10^9 \le A[i] \le 10^9$
### Sample 1:
Input
Output

```
6
16 17 4 3 5 2
```

```
17 5 2
```

### Explanation:
- 17 is strictly greater than all elements to its right (4, 3, 5, 2).
- 5 is strictly greater than all elements to its right (2).
- 2 is the rightmost element, so it is automatically a leader.
- The leaders are printed in their original relative order.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-08T15:05:40.214Z  

```c_cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<long long> a(N);

    for (int i = 0; i < N; i++) {
        cin >> a[i];
    }

    vector<long long> leaders;
    long long mx = a[N - 1];

    leaders.push_back(mx);

    for (int i = N - 2; i >= 0; i--) {
        if (a[i] > mx) {
            leaders.push_back(a[i]);
            mx = a[i];
        }
    }

    reverse(leaders.begin(), leaders.end());

    for (int i = 0; i < leaders.size(); i++) {
        cout << leaders[i] << " ";
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DSACPR49)