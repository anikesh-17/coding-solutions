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
            ll ans = 0;
            vector<ll> vecH, vecL;
            for (int i = 0; i < n; i++) {
                ll a, b;
                cin>>a>>b;
                ans += max(a,b);
                if(a > b) vecH.push_back(a-b);
                else vecL.push_back(b-a);
            }
            cout << possibleScore(ans, vecH, vecL) << endl;
        }
    }
    ll possibleScore(ll ans, vector<ll>& vecH, vector<ll>& vecL){
        int h = vecH.size();
        int l = vecL.size();
        vector<ll>& large = (h > l) ? vecH : vecL;
        int defeat = (h > l) ? h-l-1 : l-h;
        sort(large.begin(), large.end());
        for (int i = 0; i < defeat; i++) {
            ans -= large[i];
        }
        return ans;
    }
};

int main() {
	// your code goes here
	Anikesh obj;
    return 0;
}
