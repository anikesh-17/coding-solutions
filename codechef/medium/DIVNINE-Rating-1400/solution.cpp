#include <bits/stdc++.h>

using namespace std;

void solve()
{
    string s;
    cin >> s;

    int sum = 0;

    for (char c: s)
    {
        sum += c - '0';
    }

    int ans;

    if (sum < 9 && s.size() > 1)
    {
        ans = 9 - sum;
    }
    else
    {
        int r = sum % 9;
        ans = min(r, 9 - r);
    }

    cout << ans << "\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}