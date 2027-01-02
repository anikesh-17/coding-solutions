class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n = nums.size();
        int totalSum = accumulate(nums.begin(), nums.end(), 0);
        return totalSum;
    }
};