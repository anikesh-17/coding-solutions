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
            vector<int> a(n), b(n);
            for (int i = 0; i < n; i++) {
                cin>>a[i];
            }
            for (int i = 0; i < n; i++) {
                cin>>b[i];
            }
            cout << chk(n,a,b) << endl;
        }
    }
    int chk(int n, vector<int>& a, vector<int>& b){
        int chmp = -1, ans = 0;
        for (int i = 0; i < n; i++) {
            if(a[i] == n) chmp = i;
            if(b[i] == 1) ans++;
        }
        int i = 0;
        while(i < n){
            if(i == chmp || b[i] == 1){
                i++;
                continue;
            }
            int maxi = 0, len = i;
            while(i < n && i != chmp && b[i] == 0){
                maxi = max(maxi, a[i]);
                i++;
            }
            int rest = i - 1;
            bool flag = false;
            if(len > 0 && b[len - 1] == 1 && a[len-1] > maxi) flag = true;
            if(rest+1 < n && b[rest+1] == 1 && a[rest+1] > maxi) flag = true;
            if(!flag) ans++;
        }
        return ans;
    }
};

int main() {
	// your code goes here
	Anikesh obj;

}
