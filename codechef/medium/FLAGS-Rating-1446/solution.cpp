#include <bits/stdc++.h>

#define ll long long
using namespace std;

int main() {
    // your code goes here
    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        cout << (2 * n * (n - 1) * (n - 1)) + (n * (n - 1) * (n - 2)) + (2 * n * (n - 1) * (n - 2) * (n - 2)) << endl;
    }

}