#include <bits/stdc++.h>
using namespace std;

int N, M, D;
set<pair<int, int>> st;
vector<vector<int>> adj;
vector<int> MND, path;

bool dfs(int u, int len) {
    path.push_back(u);
    if (u == N - 1 && len == D + 1)
        return true;
    for (int v : adj[u]) {
        if (v == u || len + 1 + MND[v] > D + 1)
            continue;
        if (st.count({v, len + 1}))
            continue;
        if (dfs(v, len + 1))
            return true;
    }
    st.insert({u, len});
    path.pop_back();
    return false;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> N >> M;
    adj.resize(N);
    for (int i = 0; i < M; ++i) {
        int u, v;
        cin >> u >> v;
        --u;
        --v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    MND.assign(N, INT_MAX);
    queue<int> Q;
    MND[N - 1] = 0;
    Q.push(N - 1);
    while (!Q.empty()) {
        int u = Q.front();
        Q.pop();
        for (int v : adj[u]) {
            if (MND[v] != INT_MAX)
                continue;
            MND[v] = MND[u] + 1;
            Q.push(v);
        }
    }
    D = MND[0];
    if (D != INT_MAX && dfs(0, 0)) {
        cout << "possible\n";
    } else {
        cout << "impossible\n";
    }
}
