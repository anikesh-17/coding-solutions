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
    	cin >> t;
    	while(t--){
    	    int n;
    	    cin>>n;
    	    string s;
    	    cin>>s;
    	    cout << points(n,s) << endl;
    	}
    }
    int points(int n, string s){
        int score =0;
        for (int i = 0; i < n; i++) {
            if(s[i] == '1'){
                if(i > 0 && s[i-1] == '1') score+=2;
                else score += 1;
            }
        }
        return score;
    }
};

int main() {
	// your code goes here
    Anikesh obj;
}
