#include <bits/stdc++.h>
using namespace std;

#define ll long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        string a, b;
        cin >> a >> b;
        int p = N - 1;
        while (p >= 0 && a[p] == b[p])
            --p;
        ll ans = 0;
        if (p >= 0) {
            ans = 1;
            for (int i = 0; i < p; ++i) {
                ans += a[i] != b[p];
                if (b[i] != b[i + 1])
                    ans += i + 1;
            }
        }
        cout << ans << "\n";
    }
}
