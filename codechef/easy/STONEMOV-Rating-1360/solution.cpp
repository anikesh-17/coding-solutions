#include <bits/stdc++.h>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector < int > a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        long long ans = 0;
        int act = 0;
        vector < int > diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            act += diff[i];
            int x = min(a[i] + act, n - i - 1);
            ans += x;
            act++;
            diff[i+x+1]--;
        }
        cout<<ans<<endl;

    }

}