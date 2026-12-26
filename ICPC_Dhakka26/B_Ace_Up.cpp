#include <bits/stdc++.h>
#include <cstdlib>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int X, Y;
        cin >> X >> Y;
        int a = max(llabs(X), llabs(Y)), b = min(llabs(X), llabs(Y));
        int ans = a + b;
        if (a == 1 && b == 1)
            ans = 6;
        else if (b <= 1 && a % 4 != 0)
            ans += 2;
        cout << ans << "\n";
    }
}
