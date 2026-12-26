#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    const int MOD = 998244353;
    const int MX = 100;

    vector<vector<vector<int>>> T(MX);
    T[0] = {{1}};
    for (int L = 1; L < MX; ++L) {
        T[L].assign(L + 1, vector<int>(L * (L + 1) / 2 + 1, 0));
        for (int k = 0; k < L; ++k)
            for (int w = 0; w < (int)T[L - 1][k].size(); ++w) {
                int x = T[L - 1][k][w];
                T[L][k][w] = (T[L][k][w] + x) % MOD;
                T[L][k + 1][w + L] = (T[L][k + 1][w + L] + x) % MOD;
            }
    }

    int _;
    cin >> _;
    while (_--) {
        int N, M;
        cin >> N >> M;
        vector<long long> A(N, -1);
        bool OK = true;
        for (int i = 0; i < M; ++i) {
            int P;
            long long C;
            cin >> P >> C;
            --P;
            if (C < 0 || (A[P] != -1 && A[P] != C))
                OK = false;
            else
                A[P] = C;
        }
        if (!OK || A[0] > 0) {
            cout << 0 << "\n";
            continue;
        }
        vector<int> DP(N, 0);
        DP[0] = 1;
        int p = 0;
        long long v = 0;
        for (int q = 1; q < N; ++q) {
            if (A[q] == -1)
                continue;
            int L = q - p;
            vector<int> NX(N, 0);
            for (int a = 0; a <= p; ++a) {
                if (!DP[a])
                    continue;
                long long w = A[q] - v - 1LL * L * a;
                if (w < 0 || w > L * (L + 1) / 2)
                    continue;
                for (int k = 0; k <= L; ++k)
                    NX[a + k] = (NX[a + k] + 1LL * DP[a] * T[L][k][w]) % MOD;
            }
            DP = move(NX);
            p = q;
            v = A[q];
        }
        long long ans = 0;
        for (int x : DP)
            ans = (ans + x) % MOD;
        for (int i = p + 1; i < N; ++i)
            ans = ans * 2 % MOD;
        cout << ans << "\n";
    }
}
