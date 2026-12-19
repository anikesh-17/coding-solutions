class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.size();

        for (int j = 0; j < words.size(); j++) {

            if (s.find(words[j], i) == i) {
                i += words[j].size();
            }
            else {
                return false;
            }

            if (i == n) return true;
        }

        return false;
    }
};