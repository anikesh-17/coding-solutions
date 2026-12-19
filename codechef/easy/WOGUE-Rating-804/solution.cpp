#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin >> t;
	while(t--){
	    string a, b,ans;
	    cin>>a>>b;
	    for(int i = 0; i<5; i++){
	        if(a[i] == b[i]){
	            ans += 'G';
	        }
	        else{
	            ans += 'B';
	        }
	    }
	    cout << ans << endl;
	}

}
