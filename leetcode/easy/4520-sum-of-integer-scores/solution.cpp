class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int total = 0;
        int n = nums.size();
        for(auto it : nums){
            unordered_map<int,int> freq;
            while(it != 0){
                int ld = it % 10;
                freq[ld]++;
                it /= 10;
            }
            for(auto i : freq){
                if(i.second >= 2){
                    total += i.first * i.second;
                }
            }
        }
        return total;
    }
};