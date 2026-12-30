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
            int n,m,k;
            cin>>n>>m>>k;
            vector<string> v(n);
            for (int i = 0; i < n; i++) {
                cin>>v[i];
            }
            cout << canPass(n,m,k,v) << endl;
        }
    }
    int canPass(int n, int m, int k, vector<string>& v){
        int ans = 0;
        vector<int> sc(n,0);
        string cb(m,0);
        for (int i = 0; i < n; i++) {
            sc[i] = count(v[i].begin(), v[i].end(), '1');
        }
        for (int i = 0; i < m; i++) {
            int bt = 0;
            for (int j = 0; j < n; j++) {
                bt |= (v[j][i] - '0');
            }
            cb[i] = bt + '0';
        }
        for (int i = 0; i < m; i++) {
            int pass = 0;
            for (int j = 0; j < n; j++) {
                int fisc = sc[j];
                if(v[j][i] == '0') fisc++;
                if(fisc >= k) pass++;
            }
            ans = max(ans, pass);
        }
        return ans;
    }
};

int main() {
	// your code goes here
	Anikesh obj;
	return 0;
}
