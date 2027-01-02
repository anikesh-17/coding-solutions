
#include <bits/stdc++.h>
using namespace std;

int main() {
    int A, B, C;
    cin >> A >> B >> C;

    int silver = max(min(A, B), min(max(A, B), C));

    cout << silver << endl;

    return 0;
}
