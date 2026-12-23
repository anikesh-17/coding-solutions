#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int x,y;
	cin>>x>>y;
	int firstdiscount = x * 0.1;
	int priceAfterFirstDiscount = x - firstdiscount;
	int secondDiscount = priceAfterFirstDiscount - y;
	cout << secondDiscount << endl;

}
