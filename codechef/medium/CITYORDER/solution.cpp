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
            ll k;
            cin>>n>>k;
            vector<int> v(n);
            for (int i = 0; i < n; i++) {
                cin>>v[i];
            }
            solution(n,k,v);
        }
    }
    // void solution(int n, ll k, vector<int>& v){
    //     vector<int> top, bottom;
    //     for (int i = 0; i < n; i++) {
    //         int prev = (i - 1 + n) % n;
    //         if(v[i] > v[prev]) top.push_back(i);
    //         else bottom.push_back(i);
    //     }
    //     ll t = top.size(), b = bottom.size();
    //     if(b > t * (k-1)){
    //         cout << -1 << endl;
    //         return;
    //     }
    //     ll total = max(t,b);
    //     vector<ll> ans(n,k);
    //     ll xtra = total - b;
    //     for(int i : bottom) ans[i]++;
    //     ans[bottom[0]] += xtra;
    //     xtra = total - t;
    //     for(int i : top){
    //         ll tk = min(xtra, k-2LL);
    //         ans[i] -= (1 + tk);
    //         xtra -= tk;
    //     }
    //     for (int i = 0; i < n; i++) {
    //         cout << ans[i] << " ";
    //     }
    //     cout << endl;
    // }
    void solution(int n, ll k, vector<int>& v){
        vector<ll> ans(n);
        for (int i = 0; i < n; i++) {
            int prev = (i - 1 + n) % n;
            ans[i] = k + v[prev] - v[i];
            if(ans[i] < 1){
                cout << -1 << endl;
                return;
            }
        }
        for (int i = 0; i < n; i++) {
            cout << ans[i] << " ";
        }
        cout << endl;
    }
    
};

int main() {
	// your code goes here
	Anikesh obj;

}
