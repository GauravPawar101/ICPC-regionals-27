#include <bits/stdc++.h>
using namespace std;

const long long MOD = 998244353;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        vector<long long> A(N);
        for (int i = 0; i < N; ++i)
            cin >> A[i];
        sort(A.begin(), A.end(), greater<>());
        long long total = 1;
        for (int i = 1; i < N; ++i)
            total = total * i % MOD;
        vector<long long> inv(N + 1, 1);
        for (int i = 2; i <= N; ++i)
            inv[i] = MOD - (MOD / i) * inv[MOD % i] % MOD;
        long long sm = 0, ans = 0;
        for (int i = 0; i < N; ++i) {
            if (i > 0) {
                long long cost = (sm - i * A[i]) % MOD;
                ans = (ans + cost * (total * inv[i] % MOD)) % MOD;
            }
            sm += A[i];
        }
        cout << ans << "\n";
    }
}
