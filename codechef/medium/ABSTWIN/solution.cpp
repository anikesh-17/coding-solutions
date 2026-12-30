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
            vector<int> v(n), fr(n+1, 0);
            for (int i = 0; i < n; i++) {
                cin>>v[i];
                fr[v[i]]++;
            }
            cout << win(n,v,fr) << endl;
        }
    }
    
    /*
    int win(int n, vector<int>& v, vector<int>& fr){
        int ans = 0, mx1 = 0, mx2 = 0, cnt = 0;
        for (int i = 1; i <= n; i++) {
            if(fr[i] > mx1){
                mx2 = mx1;
                mx1 = fr[i];
                cnt = 1;
            }
            else if(fr[i] == mx1) cnt++;
            else if(fr[i] > mx2){
                mx2 = fr[i];
            }
        }
        for (int i = 0; i < n; i++) {
            int stu = i + 1, trgt = v[i];
            fr[trgt]--;
            int mx = mx1;
            if(fr[trgt] == mx1 && cnt == 1) mx = mx2;
            if(fr[stu] > mx) ans++;
            fr[trgt]++;
        }
        return ans;
    }
    */
    int win(int n, vector<int>& v, vector<int>& fr){
        int ans = 0, mx1 = 0, cnt = 0;
        for (int i = 1; i <= n; i++) {
            if(fr[i] > mx1){
                mx1 = fr[i];
                cnt = 1;
            }
            else if(fr[i] == mx1) cnt++;
        }
        for (int i = 1; i <= n; i++) {
            if(fr[i] != mx1) continue;
            int trgt = v[i-1];
            if(cnt == 1 || (cnt == 2 && fr[trgt] == mx1)) ans++;
        }
        return ans;
    }
    
    
    

    
    
};

int main() {
	// your code goes here
    Anikesh obj;
    return 0;
}
