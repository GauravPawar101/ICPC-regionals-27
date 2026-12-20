#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, M;
    cin >> N;
    vector<vector<int>> adj(N + 1);
    vector<int> eu(N + 1), ev(N + 1);
    for (int i = 1; i <= N - 1; ++i) {
        cin >> eu[i] >> ev[i];
        adj[eu[i]].push_back(ev[i]);
        adj[ev[i]].push_back(eu[i]);
    }
    cin >> M;

    int C = 1;
    bool hub = false;
    for (int i = 1; i <= N; ++i) {
        if (adj[i].size() > 2) {
            C = i;
            hub = true;
        }
    }
    if (!hub) {
        for (int i = 1; i <= N; ++i) {
            if (adj[i].size() == 1) {
                C = i;
                break;
            }
        }
    }
    vector<int> pos(N + 1, 0), lg(N + 1, 0), dep(N + 1, 0), st(N + 2, 0);
    int cnt = 0, L = 0;
    for (int X : adj[C]) {
        ++L;
        st[L] = cnt + 1;
        int prev = C, cur = X, d = 1;
        while (true) {
            pos[cur] = ++cnt;
            lg[cur] = L;
            dep[cur] = d;
            int nxt = 0;
            for (int V : adj[cur]) {
                if (V != prev)
                    nxt = V;
            }
            if (!nxt)
                break;
            prev = cur;
            cur = nxt;
            ++d;
        }
    }
    set<int> bad;
    auto any = [&](int Lo, int Hi) {
        auto it = bad.lower_bound(Lo);
        return it != bad.end() && *it <= Hi;
    };
    auto toC = [&](int U) { return U != C && any(st[lg[U]], pos[U]); };
    while (M--) {
        int T;
        cin >> T;
        if (T == 1 || T == 2) {
            int Id;
            cin >> Id;
            int Ch = dep[eu[Id]] > dep[ev[Id]] ? eu[Id] : ev[Id];
            if (T == 2)
                bad.insert(pos[Ch]);
            else
                bad.erase(pos[Ch]);
        } else {
            int A, B;
            cin >> A >> B;
            bool NO;
            int dist;
            if (A != C && B != C && lg[A] == lg[B]) {
                if (dep[A] > dep[B])
                    swap(A, B);
                NO = any(pos[A] + 1, pos[B]);
                dist = dep[B] - dep[A];
            } else {
                NO = toC(A) || toC(B);
                dist = dep[A] + dep[B];
            }
            cout << (NO ? -1 : dist) << "\n";
        }
    }
    return 0;
}
// isblodk? hm 3 1 2, 3 1 3 -> -1
