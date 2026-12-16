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
            for(int i = 0; i<n; i++){
                cin>>v[i];
            }
            cout << played(n,v) << endl;
        }
    }
    int played(int n, vector<int>& vec){
        unordered_set<int> st;
        int ans = 0;
        for(int i =0; i<n; i++){
            if(i > 0 && vec[i] != vec[i-1] && st.count(vec[i])){
                ans++;
            }
            st.insert(vec[i]);
        }
        return ans;
    }
};

int main() {
	// your code goes here
	Anikesh obj;

}
