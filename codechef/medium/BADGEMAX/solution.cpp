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
            vector<int> v(n);
            for (int i = 0; i < n; i++) {
                cin>>v[i];
            }
            cout << anonymous(n,v) << endl;
        }
    }
    int anonymous(int n, vector<int>& v){
        unordered_map<int,int> mpp;
        for(int i = 0; i<n; i++){
            mpp[v[i]]++;
        }
        int ans = 0, alone = 0;
        for(auto it : mpp){
            if(it.second >= 2) ans += it.second;
            else alone++;
        }
        if(ans == 0) return 2;
        if(alone >= 2) ans+=2;
        else if(alone == 1) ans += 1;
        return ans;
    }
};

int main() {
	// your code goes here
	Anikesh obj;

}
