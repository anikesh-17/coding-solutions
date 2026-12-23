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
            cin >> n;
            string s;
            cin >> s;
            cout << wins(n, s) << endl;
        }
    }
    ll wins(int n, string s){
        vector<ll> hash(3,0);
        // hash[0] = 1;
        ll ans = 0, curr = 0;
        for (int i = 1; i <= n; i++) {
            if(i > 1 && s[i-1] != s[i-2]){
                curr = (curr + 1) % 3;
            }
            hash[curr]++;
            ans += hash[curr];
            ans += hash[(curr + 1) % 3];
        }
        return ans;
    }
};

int main() {
	// your code goes here
	Anikesh obj;
    return 0;
}
