#include <bits/stdc++.h>
using namespace std;
const int MXN = 2e5 + 1;
map<int, pair<int, int>> mp[MXN];
int A[MXN], B[MXN], ANS[MXN];
int SZ[MXN], Z[MXN], MT[MXN];
#define fi first
#define se second
void add(int u, int x, int ca, int cb) {
    auto &p = mp[u][x];
    MT[u] -= min(p.fi, p.se);
    p.fi += ca;
    p.se += cb;
    MT[u] += min(p.fi, p.se);
}

void dfs(int u, int p, vector<vector<int>> &adj) {
    SZ[u] = 1;
    Z[u] = (A[u] == 0) + (B[u] == 0);
    if (A[u] != 0)
        add(u, A[u], 1, 0);
    if (B[u] != 0)
        add(u, B[u], 0, 1);

    for (int v : adj[u]) {
        if (v == p)
            continue;
        dfs(v, u, adj);
        SZ[u] += SZ[v];
        Z[u] += Z[v];
        if (mp[u].size() < mp[v].size()) {
            swap(mp[u], mp[v]);
            swap(MT[u], MT[v]);
        }
        for (auto &it : mp[v])
            add(u, it.fi, it.se.fi, it.se.se);
        mp[v].clear();
    }
    ANS[u] = (MT[u] + Z[u] >= SZ[u]);
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        for (int i = 0; i < N; ++i)
            cin >> A[i];
        for (int j = 0; j < N; ++j)
            cin >> B[j];
        vector<vector<int>> adj(N);
        for (int i = 0; i < N - 1; ++i) {
            int u, v;
            cin >> u >> v;
            --u;
            --v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        for (int i = 0; i < N; ++i) {
            mp[i].clear();
            MT[i] = 0;
        }
        dfs(0, -1, adj);
        for (int i = 0; i < N; ++i)
            cout << ANS[i];
        cout << "\n";
    }
}
