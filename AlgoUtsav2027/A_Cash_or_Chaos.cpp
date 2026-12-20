#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, K, R;
    cin >> N >> K >> R;
    vector<vector<int>> adj(N + 1);
    for (int i = 0; i < N - 1; ++i) {
        int U, V;
        cin >> U >> V;
        adj[U].push_back(V);
        adj[V].push_back(U);
    }
    vector<int> par(N + 1, 0), dep(N + 1, 0), sz(N + 1, 1), order;
    order.reserve(N);
    order.push_back(R);
    for (int i = 0; i < (int)order.size(); ++i) {
        int U = order[i];
        for (int V : adj[U]) {
            if (V == par[U])
                continue;
            par[V] = U;
            dep[V] = dep[U] + 1;
            order.push_back(V);
        }
    }
    for (int i = N - 1; i > 0; --i) {
        int U = order[i];
        sz[par[U]] += sz[U];
    }

    vector<int> val(N);
    for (int i = 1; i <= N; ++i)
        val[i - 1] = dep[i] - (sz[i] - 1);
    sort(val.rbegin(), val.rend());
    int ans = 0;
    for (int i = 0; i < K; ++i)
        ans += val[i];
    cout << ans << "\n";
    return 0;
}
// maybe grundy
// 1 2 5 ways,
