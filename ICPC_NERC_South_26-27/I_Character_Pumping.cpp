#include <bits/stdc++.h>
using namespace std;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;
    map<string, array<int, 4>> mp;
    vector<array<int, 4>> store;
    int sw = 0, sh = 0, ar = 0, he = 0;
    store.reserve(N);
    for (int i = 0; i < N; ++i) {
        string t, cl;
        int b;
        cin >> t >> b >> cl;
        if (!mp.contains(cl)) {
            mp[cl] = {-1, -1, -1, -1};
        }
        if (t == "sword") {
            mp[cl][0] = max(mp[cl][0], b);
            sw = max(sw, b);
        } else if (t == "shield") {
            mp[cl][1] = max(mp[cl][1], b);
            sh = max(sh, b);
        } else if (t == "armor") {
            mp[cl][2] = max(mp[cl][2], b);
            ar = max(ar, b);
        } else {
            mp[cl][3] = max(mp[cl][3], b);
            he = max(he, b);
        }
    }
    int MX = sw + sh + he + ar;
    for (auto [K, I] : mp) {
        bool can = true;
        for (int i = 0; i < 4; ++i)
            if (I[i] == -1)
                can = false;
        if (can)
            MX = max(MX, 2 * (I[0] + I[1] + I[2] + I[3]));
    }
    cout << MX << "\n";

    return 0;
}
