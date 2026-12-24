#include <bits/stdc++.h>
using namespace std;

signed main() {
    int _;
    cin >> _;
    while (_--) {
        int R, P, S;
        cin >> R >> P >> S;
        const string card = "RPS";
        int mn = min({R, P, S});
        int e[3] = {R - mn, P - mn, S - mn};
        int k = max({1, e[0], e[1], e[2]});
        string ans = "";
        for (int j = 0; j < k; ++j) {
            bool has[3] = {j < e[0], j < e[1], j < e[2]};
            int st = 0;
            for (int c = 0; c < 3; ++c)
                if (has[c] && !has[(c + 2) % 3])
                    st = c;
            if (j == 0)
                for (int i = 0; i < mn; ++i)
                    for (int c = 0; c < 3; ++c)
                        ans += card[(st + c) % 3];
            for (int c = 0; c < 3; ++c)
                if (has[(st + c) % 3])
                    ans += card[(st + c) % 3];
        }
        cout << max(0, R + P + S - k) << "\n" << ans << "\n";
    }
}
