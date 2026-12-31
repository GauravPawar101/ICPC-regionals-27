#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;
    vector<int> par(N + 1, 0), h(N + 1, 0);
    for (int i = 2; i <= N; ++i)
        cin >> par[i];
    vector<int> res;
    for (int u = N; u >= 1; --u) {
        int len = h[u] + 1;
        if (len == K || u == 1)
            res.push_back(u);
        else
            h[par[u]] = max(h[par[u]], len);
    }

    reverse(res.begin(), res.end());
    cout << res.size() << "\n";
    for (int u : res)
        cout << u << " ";
    cout << "\n";
}
