#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 998244353;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    const int MX = 38000;
    vector<int> pr = {2};
    pr.reserve(38000);
    vector<bool> comp(MX / 2 + 1, false);
    for (int i = 3; i <= MX; i += 2) {
        if (comp[i >> 1])
            continue;
        pr.push_back(i);
        for (int j = i * i; j <= MX; j += (i << 1))
            comp[j >> 1] = true;
    }

    int _;
    cin >> _;
    while (_--) {
        int N, M;
        cin >> N >> M;
        vector<int> a(N + 1);
        for (int i = 1; i <= N; ++i)
            cin >> a[i];
        vector<vector<int>> adj(N + 1);
        for (int i = 0; i < N - 1; ++i) {
            int U, V;
            cin >> U >> V;
            adj[U].push_back(V);
            adj[V].push_back(U);
        }

        if (a[1] > M) {
            cout << 0 << "\n";
            continue;
        }
        vector<int> PR;
        int Y = a[1];
        for (int Q : pr) {
            if (Q * Q > Y)
                break;
            if (Y % Q)
                continue;
            PR.push_back(Q);
            while (Y % Q == 0)
                Y /= Q;
        }
        if (Y > 1)
            PR.push_back(Y);
        vector<int> par(N + 1, 0), anc(N + 1, 0), order = {1};
        for (size_t i = 0; i < order.size(); ++i) {
            int U = order[i];
            for (int V : adj[U]) {
                if (V == par[U])
                    continue;
                par[V] = U;
                anc[V] = anc[U] + 1;
                order.push_back(V);
            }
        }

        int ans = 1;
        vector<pair<int, int>> D;
        for (int i = 1; i < N && ans; ++i) {
            int U = order[i], P = par[U];
            if (a[P] % a[U]) {
                ans = 0;
                break;
            }
            int K = a[P] / a[U], Mm = M / a[U];
            D.assign(1, {1, 1});
            for (int Q : PR) {
                if (K % Q)
                    continue;
                int S = D.size();
                for (int j = 0; j < S; ++j)
                    D.push_back({D[j].first * Q, -D[j].second});
            }
            int C = 0;
            for (auto [d, s] : D)
                C += s * (Mm / d);

            if (a[U] == a[P])
                C -= anc[U];
            if (C <= 0)
                ans = 0;
            else
                ans = ans * (C % MOD) % MOD;
        }
        cout << ans << "\n";
    }
    return 0;
}
