#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;
const int MX = 200005;
long long F[MX], I[MX];

long long modpow(long long A, long long p) {
    long long res = 1;
    for (; p; p >>= 1, A = A * A % MOD)
        if (p & 1)
            res = res * A % MOD;
    return res;
}

long long C(int n, int r) {
    if (r < 0 || r > n)
        return 0;
    return F[n] * I[r] % MOD * I[n - r] % MOD;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    F[0] = 1;
    for (int i = 1; i < MX; ++i)
        F[i] = F[i - 1] * i % MOD;
    I[MX - 1] = modpow(F[MX - 1], MOD - 2);
    for (int i = MX - 1; i > 0; --i)
        I[i - 1] = I[i] * i % MOD;

    int _;
    cin >> _;
    while (_--) {
        int N, K;
        cin >> N >> K;
        int c = 0;
        for (int i = 0; i < N; ++i) {
            int x;
            cin >> x;
            c += x;
        }
        long long ans = 0;
        for (int j = (K + 1) / 2; j <= min(c, K); ++j)
            ans = (ans + C(c, j) * C(N - c, K - j)) % MOD;
        cout << ans << "\n";
    }
}
