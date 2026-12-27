#include <bits/stdc++.h>
using namespace std;


int main() {
	int t;
	cin>>t;
	while(t--){
        int n;
        cin>>n;
        map<string,int>a,b;
        set<string>d;
        for(int i=0;i<n;i++){
            string s;
            int c;
            cin>>s>>c;
            if(c){
                b[s]++;
            }
            else{
                a[s]++;
            }
            d.insert(s);
        }
        int ans=0;
        for(auto i:d){
            ans+=max(a[i],b[i]);
        }
        cout<<ans<<endl;
	}
}