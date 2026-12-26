#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        vector<vector<int>> adj(N + 1);
        for (int i = 0; i < N - 1; ++i) {
            int u, v;
            cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> col(N + 1, -1);
        queue<int> Q;
        Q.push(1);
        col[1] = 0;
        int zeros = 0;
        while (!Q.empty()) {
            int u = Q.front();
            Q.pop();
            if (col[u] == 0)
                ++zeros;
            for (int v : adj[u]) {
                if (col[v] == -1) {
                    col[v] = col[u] ^ 1;
                    Q.push(v);
                }
            }
        }
        vector<int> group[2];
        for (int x = 0; x < N; ++x)
            group[__builtin_parity(x)].push_back(x);
        int first;
        if (group[0].size() == zeros)
            first = 0;
        else if (group[1].size() == zeros)
            first = 1;
        else {
            cout << -1 << '\n';
            continue;
        }

        int idx[2] = {0, 0};
        for (int u = 1; u <= N; ++u) {
            int g = col[u] ^ first;
            cout << group[g][idx[g]++] << ' ';
        }
        cout << '\n';
    }
}
