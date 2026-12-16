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
            int n,s;
            cin>>n>>s;
            vector<ll> v1(n), v2(n);
            for (int i = 0; i < n; i++) {
                cin>>v1[i];
            }
            for (int i = 0; i < n; i++) {
                cin>>v2[i];
            }
            cout << minCredits(n, s, v1, v2) << endl;
        }
    }
    ll minCredits(int n, int s, vector<ll>& v1, vector<ll>& v2){
        ll fst = 0;
        for (int i = 0; i < n; i++) {
            ll diff = v2[i] - v1[i];
            ll req = 0;
            if(diff > 0) req = (diff + 1) / 2;
            fst = max(fst, req);
            if(fst > v1[i]) return -1;
        }
        return s + 4 * fst;
    }
};

int main() {
	// your code goes here
	Anikesh obj;

}
