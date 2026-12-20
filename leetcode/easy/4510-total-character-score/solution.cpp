class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = word.size();
        int m = chars.size();
        int cnt = 0;
        string s;
        for(int i = 0; i<m; i++){
            while(limits[i] != 0){
                s += chars[i];
                limits[i]--;
            }
        }
        unordered_map<char,int> m1, m2;
        for(int i = 0; i<n; i++){
            m1[word[i]]++;
        }
        for(int i =0; i<s.size(); i++){
            m2[s[i]]++;
        }
        for(auto it : m1){
            char ch = it.first;
            if(m2.find(ch) != m2.end()){
                
            }
            cnt += min(it.second, m2[ch]);
        }
        return cnt;
    }
};