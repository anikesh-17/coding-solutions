#include <bits/stdc++.h>
using namespace std;

class Anikesh{
public:
    Anikesh(){
        output();
    }
private:
    void output(){
        int t;
        cin>>t;
        while(t--){
            int n;
            cin>>n;
            string s;
            cin>>s;
            cout << broken(n,s) << endl;
        }
    }
    string broken(int n, string s){
        vector<int> hash(26,1);
        int i = 0;
        while(i < n){
            int j = i;
            while(j<n && s[i] == s[j]) j++;
            int cnt = j-i;
            if(cnt % 2 != 0) hash[s[i] - 'a'] = 0;
            i = j;
        }
        string ans;
        for(int i = 0; i<26; i++){
            if(hash[i] == 1 ){
                ans += char(97+i);
            }
        }
        return ans;
    }
};

int main() {
	// your code goes here
	Anikesh obj;
	return 0;

}
