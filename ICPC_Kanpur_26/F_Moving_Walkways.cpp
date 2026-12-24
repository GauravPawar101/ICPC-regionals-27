#include <bits/stdc++.h>
using namespace std;

signed main() {
    int _;
    cin >> _;
    while (_--) {
        int X, Y;
        cin >> X >> Y;
        int mn = min(abs(X) * 2 + abs(Y), abs(Y) * 2 + abs(X));
        cout << mn << "\n";
    }
}
