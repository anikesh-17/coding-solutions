#include <bits/stdc++.h>
using namespace std;

class Anikesh{
public:
    Anikesh(){
        output();
    }
private:
    void output(){
        int a,b;
        cin>>a>>b;
        cout << matches(a,b) << endl;
    }
    int matches(int a, int b){
        return max(0, b-4*a);
    }
};

int main() {
	// your code goes here
	Anikesh obj;

}
