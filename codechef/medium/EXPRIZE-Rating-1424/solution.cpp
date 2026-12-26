
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        long long lo = 1, hi = 3000000;
        long long ans = 0;

        while (lo <= hi) {
            long long mid = lo + (hi - lo) / 2;

            __int128 sum = (__int128)mid * (mid * (__int128)mid + 5) / 6;

            if (sum <= n) {
                ans = mid;
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}