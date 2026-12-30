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
            int n, total;
            cin>>n>>total;
            vector<int> v(n);
            for (int i = 0; i < n; i++) {
                cin>>v[i];
            }
            cout << ((canDetermini(n,total,v)) ? "Yes" : "No") << endl;
        }
    }
    bool canDetermini(int n, int sum, vector<int>& v){
        int total_price = accumulate(v.begin(), v.end(), 0);
        int difference = sum - total_price;
        return count(v.begin(), v.end(), difference) == 1;
    }
};

int main() {
	// your code goes here
	Anikesh obj;
    return 0;
}
