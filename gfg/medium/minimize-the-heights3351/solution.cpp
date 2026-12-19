
class Solution {
public:
    int getMinDiff(vector<int>& arr, int k) {
        int n = arr.size();

        if(n == 1) return 0;

        sort(arr.begin(), arr.end());

        int ans = arr[n-1] - arr[0];

        int mini = arr[0] + k;
        int maxi = arr[n-1] - k;

        for(int i = 1; i < n; i++) {

            // Cannot decrease this tower
            if(arr[i] - k < 0) continue;

            mini = min(arr[0] + k, arr[i] - k);
            maxi = max(arr[n-1] - k, arr[i-1] + k);

            ans = min(ans, maxi - mini);
        }

        return ans;
    }
};
