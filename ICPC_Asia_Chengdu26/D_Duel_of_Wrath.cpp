#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        long long A, B, HA, HB;
        cin >> A >> B >> HA >> HB;
        if (((HA + B - 1) / B) <= ((HB + A - 1) / A + 3))
            cout << "NO\n";
        else
            cout << "YES\n";
    }
}
