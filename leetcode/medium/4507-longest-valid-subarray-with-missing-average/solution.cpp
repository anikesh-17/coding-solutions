class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n = nums.size();
        // int totalSum = accumulate(nums.begin(), nums.end(), 0);
        int maxLen = 0;
        int i = 0;
        while(i < n){
            unordered_set<int> mpp;
            long long sum = 0;
            int j = i;
            while(j < n){
                sum += nums[j];
                mpp.insert(nums[j]);
                int size = j - i + 1;
                if(sum % size == 0){
                    long long avg = sum / size;
                    if(!(mpp.find(avg) != mpp.end())){
                        maxLen = max(maxLen, size);
                    }
                }
                j++;
            }
            i++;
        }
        return maxLen;
    }
};