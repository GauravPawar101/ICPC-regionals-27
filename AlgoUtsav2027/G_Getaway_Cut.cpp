#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 1e9 + 7;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, Q;
    cin >> N >> Q;
    vector<int> v(N + 1);
    for (int i = 1; i <= N; ++i)
        cin >> v[i];

    while (Q--) {
        int X;
        cin >> X;
        vector<pair<int, int>> E(X);
        for (int i = 1; i <= X; ++i) {
            int P;
            cin >> P;
            E[i - 1] = {v[P], i};
        }
        sort(E.begin(), E.end());
        vector<int> pv(X + 2), nx(X + 2);
        iota(pv.begin(), pv.end(), -1);
        iota(nx.begin(), nx.end(), 1);
        pv[0] = 0;
        nx[X + 1] = X + 1;
        int ans = 0;
        for (auto [B, i] : E) {
            int L1 = pv[i], L2 = pv[L1];
            int R1 = nx[i], R2 = nx[R1];
            int Cnt = ((L1 - L2) * (R1 - i) + (i - L1) * (R2 - R1)) % MOD;
            ans = (ans + B % MOD * Cnt) % MOD;
            nx[L1] = R1;
            pv[R1] = L1;
        }
        cout << ans << "\n";
    }
    return 0;
}
