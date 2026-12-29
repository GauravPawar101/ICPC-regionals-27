#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N, M;
        cin >> N >> M;
        vector<int> deg(N + 1, 0);
        vector<vector<int>> adj(N + 1);
        for (int i = 0; i < M; ++i) {
            int u, v;
            cin >> u >> v;
            ++deg[u];
            ++deg[v];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        auto check = [&](int a) {
            vector<int> d = deg;
            for (int u : adj[a])
                --d[u];
            for (int i = 1; i <= N; ++i)
                if (i != a && d[i] > 1)
                    return false;
            return true;
        };
        int x = int(max_element(deg.begin() + 1, deg.end()) - deg.begin());
        bool OK = false;
        if (deg[x] >= 3)
            OK = check(x);
        else if (N <= 5)
            for (int i = 1; i <= N && !OK; ++i)
                OK = check(i);
        cout << (OK ? "Alice\n" : "Bob\n");
    }
}
