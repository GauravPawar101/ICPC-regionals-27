#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;

long long power(long long b, long long e) {
    long long r = 1;
    while (e) {
        if (e & 1)
            r = r * b % MOD;
        b = b * b % MOD;
        e >>= 1;
    }
    return r;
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
        for (int i = 0; i < N; ++i)
            cin >> A[i];
        sort(A.begin(), A.end(), greater<>());
        long long ans = 1;
        for (int i = 0; i < N; ++i) {
            if (i + 1 < N && A[i] == A[i + 1])
                break;
            ans = (ans + power(A[i] - 1, i + 1)) % MOD;
        }
        cout << ans << "\n";
    }
}
