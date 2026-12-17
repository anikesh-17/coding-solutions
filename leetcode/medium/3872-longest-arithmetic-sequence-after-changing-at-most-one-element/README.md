# Longest Arithmetic Sequence After Changing At Most One Element

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums`.

A subarray is **arithmetic** if the difference between consecutive elements in the subarray is constant.

You can replace **at most one** element in `nums` with any **integer**. Then, you select an arithmetic subarray from `nums`.

Return an integer denoting the **maximum** length of the arithmetic subarray you can select.

 

Original
C++
 **Example 1:** 

 **Input:** nums = [9,7,5,10,1]

 **Output:** 5

 **Explanation:** 

- Replace `nums[3] = 10` with 3. The array becomes `[9, 7, 5, 3, 1]`.
- Select the subarray `[ **9, 7, 5, 3, 1** ]`, which is arithmetic because consecutive elements have a common difference of -2.

 **Example 2:** 

 **Input:** nums = [1,2,6,7]

 **Output:** 3

 **Explanation:** 

- Replace `nums[0] = 1` with -2. The array becomes `[-2, 2, 6, 7]`.
- Select the subarray `[ **-2, 2, 6**, 7]`, which is arithmetic because consecutive elements have a common difference of 4.

 

 **Constraints:** 

- `4 <= nums.length <= 105`
- `1 <= nums[i] <= 105`

## Solution

**Language:** C++  
**Runtime:** 49 ms (beats 31.67%)  
**Memory:** 227 MB (beats 49.17%)  
**Submitted:** 2026-12-17T10:14:27.915Z  

```cpp
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> L(n, 1), R(n, 1);
        for (int i = 1; i < n; i++)                                  // Step 1: run ending at i
            L[i] = (i >= 2 && nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) ? L[i-1] + 1 : 2;
        for (int i = n - 2; i >= 0; i--)                             // Step 2: run starting at i
            R[i] = (i <= n - 3 && nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) ? R[i+1] + 1 : 2;
        int best = *max_element(L.begin(), L.end());                // Step 3: no change
        for (int i = 0; i < n; i++) {                                // Step 4: change nums[i]
            if (i >= 1) best = max(best, L[i-1] + 1);                // extend the left run
            if (i <= n - 2) best = max(best, R[i+1] + 1);            // extend the right run
            if (i >= 1 && i <= n - 2 && (nums[i+1] - nums[i-1]) % 2 == 0) {
                int d = (nums[i+1] - nums[i-1]) / 2;                 // the middle value fits
                int left = (i >= 2 && nums[i-1] - nums[i-2] == d) ? L[i-1] : 1;
                int right = (i <= n - 3 && nums[i+2] - nums[i+1] == d) ? R[i+1] : 1;
                best = max(best, left + 1 + right);                  // join both runs
            }
        }
        return min(best, n);                                         // Step 5
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/)