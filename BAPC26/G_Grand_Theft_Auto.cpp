#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, M;
    cin >> N >> M;
    vector<bool> vis(N, false);
    vector<bool> sp(N, false);
    sp[0] = true;
    queue<int> Q;
    Q.push(0);
    vis[0] = true;
    vector<vector<int>> adj(N);
    for (int i = 0; i < M; ++i) {
        int u, v;
        cin >> u >> v;
        --u;
        --v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    while (!Q.empty()) {
        int u = Q.front();
        Q.pop();
        bool KO = false;
        for (int i : adj[u]) {
            if (vis[i])
                continue;
            vis[i] = true;
            if (!KO)
                KO = true;
            else
                sp[i] = true;
        }
    }
    cout << count(sp.begin(), sp.end(), 1) << "\n";
}
