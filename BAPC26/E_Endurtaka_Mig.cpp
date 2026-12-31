#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n + 1);
    while (m--) {
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }

    vector<int> d(n + 1, -1), par(n + 1, 0), order = {1};
    vector<bool> hasChild(n + 1, false);
    d[1] = 0;
    for (int i = 0; i < (int)order.size(); ++i) {
        int u = order[i];
        for (int v : g[u]) {
            if (d[v] == -1) {
                d[v] = d[u] + 1;
                par[v] = u;
                hasChild[u] = true;
                order.push_back(v);
            }
        }
    }

    int leaves = 0;
    for (int v = 2; v <= n; ++v)
        if (!hasChild[v])
            ++leaves;
    cout << leaves << "\n";
}
