class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0, j = 0;
        int n = s.size(), m = words.size();
        while(i < n && j < m){
            if(s.contains(words[j])){
                i += words[j].size();
                j++;
            }
            else return false;
        }
        return i == n;
    }
};