#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int N;
    cin >> N;
    vector<int> P(N + 1, 0), E(N + 1, 0);
    vector<bool> shaft(N + 1, true);
    for (int i = 2; i <= N; ++i) {
        cin >> P[i];
        shaft[P[i]] = false;
    }
    vector<vector<int>> pend(N + 1);
    for (int u = N; u >= 1; --u) {
        if (shaft[u])
            pend[u].push_back(u);
        else if (u != 1 && pend[u].size() >= 2) {
            E[pend[u].back()] = u;
            pend[u].pop_back();
        }
        if (u == 1)
            break;
        vector<int> &to = pend[P[u]];
        if (to.size() < pend[u].size())
            to.swap(pend[u]);
        to.insert(to.end(), pend[u].begin(), pend[u].end());
    }
    if (pend[1].size() > 1) {
        cout << "*\n";
        return 0;
    }
    E[pend[1][0]] = 1;
    for (int i = 1; i <= N; ++i)
        cout << E[i] << " ";
    cout << "\n";
}
