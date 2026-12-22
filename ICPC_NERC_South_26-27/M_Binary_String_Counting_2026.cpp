#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    const long long MOD = 998244353;
    int N, K;
    string s;
    cin >> N >> K >> s;
    if (K == 0) {
        cout << "1\n";
        return 0;
    }
    int one = count(s.begin(), s.end(), '1');
    string a = string(N - one, '0') + string(one, '1');
    string b = string(one, '1') + string(N - one, '0');
    int g[4] = {};
    for (int i = 0; i < N; ++i)
        ++g[(a[i] != s[i]) + 2 * (b[i] != s[i])];
    int p = g[0], q = g[1], r = g[2], w = g[3];
    vector<vector<long long>> C(N + 1, vector<long long>(N + 1, 0));
    for (int i = 0; i <= N; ++i) {
        C[i][0] = 1;
        for (int j = 1; j <= i; ++j)
            C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % MOD;
    }
    vector<long long> P(p + 1);
    for (int i = 0; i <= p; ++i)
        P[i] = ((i ? P[i - 1] : 0) + C[p][i]) % MOD;
    long long ans = 0;
    for (int j = 0; j <= q; ++j)
        for (int l = 0; l <= r; ++l)
            for (int m = 0; m <= w; ++m) {
                int A = K - j - l - m;
                int B = K - 1 - (q - j) - l - (w - m);
                int D = K - 1 - j - (r - l) - (w - m);
                int hi = min(p, max({A, B, D}));
                if (hi < 0)
                    continue;

                long long ways = C[q][j] * C[r][l] % MOD * C[w][m] % MOD;
                ans = (ans + ways * P[hi]) % MOD;
            }
    cout << ans << "\n";

    return 0;
}
