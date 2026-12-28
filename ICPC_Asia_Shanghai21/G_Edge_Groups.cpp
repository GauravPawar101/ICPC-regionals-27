#include <bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;
    vector<int> deg(N);
    for (int i = 0; i < N; ++i) {
        int u, v;
        cin >> u >> v;
        ++deg[u];
        ++deg[v];
    }
    int ans = 1;
    for (int i = 1; i <= N; ++i) {
        if (deg[i] > 2)
            ans *= deg[i] - 1 % MOD;
    }
    cout << ans % MOD << "\n";
}
