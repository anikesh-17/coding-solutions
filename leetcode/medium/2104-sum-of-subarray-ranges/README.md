# Sum of Subarray Ranges

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

DE Shaw
Amazon
Apple
Google
Microsoft

You are given an integer array `nums`. The **range** of a subarray of `nums` is the difference between the largest and smallest element in the subarray.

Return *the **sum of all** subarray ranges of* `nums` *.* 

A subarray is a contiguous **non-empty** sequence of elements within an array.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,3]
Output: 4
Explanation: The 6 subarrays of nums are the following:
[1], range = largest - smallest = 1 - 1 = 0 
[2], range = 2 - 2 = 0
[3], range = 3 - 3 = 0
[1,2], range = 2 - 1 = 1
[2,3], range = 3 - 2 = 1
[1,2,3], range = 3 - 1 = 2
So the sum of all ranges is 0 + 0 + 0 + 1 + 1 + 2 = 4.
```

 **Example 2:** 

```
Input: nums = [1,3,3]
Output: 4
Explanation: The 6 subarrays of nums are the following:
[1], range = largest - smallest = 1 - 1 = 0
[3], range = 3 - 3 = 0
[3], range = 3 - 3 = 0
[1,3], range = 3 - 1 = 2
[3,3], range = 3 - 3 = 0
[1,3,3], range = 3 - 1 = 2
So the sum of all ranges is 0 + 0 + 0 + 2 + 0 + 2 = 4.

```

 **Example 3:** 

```
Input: nums = [4,-2,-3,4,1]
Output: 59
Explanation: The sum of all subarray ranges of nums is 59.

```

 

 **Constraints:** 

- `1 <= nums.length <= 1000`
- `-109 <= nums[i] <= 109`

 

 **Follow-up:** Could you find a solution with `O(n)` time complexity?

## Solution

**Language:** C++  
**Runtime:** 15 ms (beats 21.86%)  
**Memory:** 13.6 MB (beats 99.36%)  
**Submitted:** 2026-12-20T15:31:32.852Z  

```cpp
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for (int l = 0; l < n; ++l) {
            int lo = nums[l], hi = nums[l];
            for (int r = l + 1; r < n; ++r) {
                lo = min(lo, nums[r]);
                hi = max(hi, nums[r]);
                ans += 1LL * hi - lo;
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/sum-of-subarray-ranges/)