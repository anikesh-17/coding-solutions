
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    const long long mod = 1000000007;

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a.rbegin(), a.rend());

        long long ans = 0;

        for (int j = 0; j < n; j++) {
            ans = (ans + max(0LL, a[j] - j)) % mod;
        }

        cout << ans << '\n';
    }

    return 0;
}
