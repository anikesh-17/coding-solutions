#include <bits/stdc++.h>
using namespace std;
#define ll long long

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
            vector<ll> v(n);
            for (int i = 0; i < n; i++) {
                cin>>v[i];
            }
            string s;
            cin>>s;
            cout << per(n,v,s) << endl;
        }
    }
    ll per(int n, vector<ll>& v, string& s){
        int red = 0, blue = 0;
        for(auto ch : s){
            if(ch == 'R') red++;
            else blue++;
        }
        if(red == blue) return 0;
        char mj = (red > blue) ? 'R' : 'B';
        int diff = abs(red - blue);
        const ll NEG = LLONG_MIN/2;
        vector<ll> dp(diff+1, NEG);
        dp[0] = 0;
        int blnc = 0;
        for (int i = 0; i < n; i++) {
            if(s[i] == mj){
                if(blnc >= 0 && blnc < diff && dp[blnc] != NEG){
                    dp[blnc + 1] = max(dp[blnc+1], dp[blnc] + v[i]);
                }
                blnc++;
            }
            else blnc--;
        }
        return dp[diff];
    }
};

int main() {
	// your code goes here
    Anikesh obj;
}
