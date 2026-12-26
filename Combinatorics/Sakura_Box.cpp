#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
long long modpow(long long a) {
    long long res = 1;
    int e = MOD - 2;
    while (e) {
        if (e & 1)
            res = res * a % MOD;
        a = a * a % MOD;
        e >>= 1;
    }
    return res;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        vector<int> A(N);
        vector<long long> suf(N);
        long long a = 0;
        for (int i = 0; i < N; ++i)
            cin >> A[i];
        suf[N - 1] = A[N - 1];
        for (int i = N - 2; i >= 0; --i)
            suf[i] = A[i] + suf[i + 1];
        for (int i = 0; i < N - 1; ++i) {
            a = (a + suf[i + 1] % MOD * A[i]) % MOD;
        }
        cout << a * 2 % MOD * modpow(1LL * N * (N - 1) % MOD) % MOD << "\n";
    }
}
