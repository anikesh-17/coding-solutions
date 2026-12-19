class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        int left = 0, right = 0;
        double sum = 0;
        while(left < n){
            int mini = INT_MAX, maxi = INT_MIN;
            right = left;
            while(right < n){
                mini = min(nums[right], mini);
                maxi = max(nums[right], maxi);
                sum += (double)maxi/(double)mini;
                right++;
            }
            left++;
        }
        return sum;
    }
};