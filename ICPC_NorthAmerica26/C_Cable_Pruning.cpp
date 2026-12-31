#include <bits/stdc++.h>
using namespace std;

const int MXN = 1e5 + 1;
int p[MXN], sz[MXN];

int find(int x) {
    if (p[x] == x)
        return x;
    return p[x] = find(p[x]);
}

bool unite(int x, int y) {
    x = find(x);
    y = find(y);
    if (x == y)
        return false;
    if (sz[x] > sz[y])
        swap(x, y);
    p[x] = y;
    sz[y] += sz[x];
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;
    map<pair<int, int>, int> wt;
    for (int i = 0; i < N; ++i) {
        int u, v, w;
        cin >> u >> v >> w;
        --u;
        --v;
        auto key = minmax(u, v);
        auto [it, OK] = wt.insert({key, w});
        if (!OK)
            it->second = min(it->second, w);
    }
    vector<array<int, 3>> E;
    for (int i = 0; i < K; ++i) {
        int u, v;
        cin >> u >> v;
        --u;
        --v;
        auto it = wt.find(minmax(u, v));
        if (it != wt.end())
            E.push_back({u, v, it->second});
    }
    sort(E.begin(), E.end(), [](const auto &a, const auto &b) { return a[2] < b[2]; });
    for (int i = 0; i < N; ++i) {
        p[i] = i;
        sz[i] = 1;
    }
    long long mst = 0;
    for (auto &[u, v, w] : E)
        if (unite(u, v))
            mst += w;

    cout << mst << "\n";
}
