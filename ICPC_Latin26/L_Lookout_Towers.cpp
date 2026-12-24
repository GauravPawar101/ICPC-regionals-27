#include <bits/stdc++.h>
using namespace std;

int N, MN = INT_MAX;
long long cnt = 0;
vector<vector<int>> adj;
vector<int> D;
vector<long long> C;

void dfs(int u, int p) {
    for (int v : adj[u]) {
        if (v == p)
            continue;
        dfs(v, u);
        int d = D[v] + 1;
        if (D[u] + d < MN)
            MN = D[u] + d, cnt = 0;
        if (D[u] + d == MN)
            cnt += C[u] * C[v];
        if (d < D[u])
            D[u] = d, C[u] = C[v];
        else if (d == D[u])
            C[u] += C[v];
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> N;
    adj.resize(N);
    D.assign(N, N);
    C.assign(N, 0);
    for (int i = 0; i < N; ++i) {
        int X;
        cin >> X;
        if (X)
            D[i] = 0, C[i] = 1;
    }
    for (int i = 0; i < N - 1; ++i) {
        int U, V;
        cin >> U >> V;
        --U, --V;
        adj[U].push_back(V);
        adj[V].push_back(U);
    }
    dfs(0, -1);
    cout << MN << " " << cnt << "\n";
}
