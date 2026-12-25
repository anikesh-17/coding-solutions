# HEAP07P - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Heap or not

A binary heap is a complete binary tree that satisfies the heap property.

In a **min-heap**, the value of every parent node is less than or equal to the values of its children.

You are given an array of size $N$ representing a binary tree in level-order traversal. Your task is to determine whether the given array represents a valid **min-heap**.

Print **"Yes"** if the array represents a min-heap; otherwise, print **"No"**.

## Function Description
### Function Declaration
### Function Name

`isMinHeap` – This function checks whether the given array represents a valid min-heap.

### Parameters
- $A$ : An array representing the heap elements.
- $N$ : The number of elements in the array.
### Return Value
- This function **returns "Yes"** if the array represents a min-heap.
- Otherwise, it **returns "No"**.
## Constraints
- $1 \le T \le 100$
- $1 \le N \le 10^5$
- $1 \le A_i \le 10^9$

The sum of $N$ over all test cases does not exceed $10^5$.

### Input Format
-

The first line contains a single integer $T$, denoting the number of test cases.

-

For each test case:

- The first line contains a single integer $N$, the number of elements in the array.
- The second line contains $N$ space-separated integers representing the array.
### Output Format

For each test case, print:

- **"Yes"** if the given array represents a valid min-heap.
- **"No"** otherwise.

Print the answer on a new line for each test case.

### Sample 1:
Input
Output
```
2
7
10 15 30 40 50 100 40
3
15 10 18
```
```
Yes
No
```
### Explanation:
### Test Case 1

Array: `[10, 15, 30, 40, 50, 100, 40]`

- $10 \le 15 \text{ and } 30$
- $15 \le 40 \text{ and } 50$
- $30 \le 100 \text{ and } 40$

Every parent is less than or equal to its children. Hence, it is a valid min-heap.

### Test Case 2

Array: `[15, 10, 18]`

The left child of 15 is 10, which is smaller than its parent.

Therefore, the min-heap property is violated and the answer is **"No"**.

## Solution

**Language:** C++  
**Runtime:** 0.02 s  
**Memory:** N/A  
**Submitted:** 2026-12-25T10:24:00.950Z  

```cpp
string isMinHeap(int A[], int N) {
    for (int i = 0; i <= (N - 2) / 2; i++) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < N && A[i] > A[left])
            return "No";

        if (right < N && A[i] > A[right])
            return "No";
    }

    return "Yes";
}
```

---

[View on CodeChef](https://www.codechef.com/problems/HEAP07P)