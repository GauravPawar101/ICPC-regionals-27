#include <bits/stdc++.h>
using namespace std;

struct SegTree {
    vector<int> t;
    SegTree(int n) : t(4 * n, 0) {}

    int query(int v, int tl, int tr, int l, int r) {
        if (r < tl || l > tr)
            return 0;
        if (l <= tl && tr <= r)
            return t[v];
        int tm = tl + (tr - tl) / 2;
        return max(query(2 * v, tl, tm, l, r), query(2 * v + 1, tm + 1, tr, l, r));
    }

    void update(int v, int tl, int tr, int pos, int val) {
        if (tl == tr) {
            t[v] = val;
            return;
        }
        int tm = tl + (tr - tl) / 2;
        if (pos <= tm)
            update(2 * v, tl, tm, pos, val);
        else
            update(2 * v + 1, tm + 1, tr, pos, val);
        t[v] = max(t[2 * v], t[2 * v + 1]);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        vector<int> A(N), dp(N);
        for (int i = 0; i < N; ++i)
            cin >> A[i];
        SegTree st(N);
        int best = 0;
        for (int i = 0; i < N; ++i) {
            dp[i] = st.query(1, 1, N, 1, A[i] - 1) + 1;
            st.update(1, 1, N, A[i], dp[i]);
            best = max(best, dp[i]);
        }
        cout << best << "\n";
        for (int x : dp)
            cout << x << " ";
        cout << "\n";
    }
}
