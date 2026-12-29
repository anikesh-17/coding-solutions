class Solution {
  public:
    int minSubsets(vector<int> &arr) {
      // code here
      int maxi = 0, n = arr.size();
      unordered_map<int, int> mp;
      for (int i = 0; i < n; i++)
        mp[arr[i]]++;
      for (auto p : mp)
        maxi = max(maxi, p.second);
      return maxi;
    }
};