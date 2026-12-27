#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N, M, K, B, ans = 0;
        cin >> N >> M >> K >> B;
        for (int i = 0; i < N; ++i) {
            map<int, int> mp;
            int t = 0;
            for (int j = 0; j < M; ++j) {
                int X;
                cin >> X;
                ++mp[X];
                t += X;
            }
            if (t >= K) {
                ++ans;
                continue;
            }
            if (B <= 0)
                continue;
            int c = t;
            for (auto [u, v] : mp) {
                if (u > 0) {
                    c -= v;
                } else {
                    c += v;
                }
            }
            if (c >= K) {
                --B;
                ++ans;
            }
        }
        cout << ans << "\n";
    }
}
