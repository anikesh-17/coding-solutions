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
            int a,b,d;
            cin>>a>>b>>d;
            cout << satisfies(a,b,d) << endl;
            
        }
    }
    int satisfies(int a, int b, int d){
        int diff =  abs(a-b);
        if(d < diff) return 0;
        if(d == diff) return diff + 1;
        if((d-diff) % 2 == 0) return 2;
        return 0;
    }
};

int main() {
	// your code goes here
	Anikesh obj;

}
