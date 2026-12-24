#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N, K;
        cin >> N >> K;
        string s;
        cin >> s;
        int ll = -1;
        for (int i = 0; i < N; ++i)
            if (s[i] == 'l')
                ll = i;
        int ans = 0, before = 0;
        for (int i = 0; i + 1 < N; ++i) {
            int r = K - (s[i] != 'w') - (ll <= i);
            if (r >= 0) {
                int o = before + min(r, i - before);
                if (o)
                    ans = max(ans, o + 2);
            }
            if (s[i] == 'o')
                ++before;
        }
        cout << ans << "\n";
    }

    return 0;
}
