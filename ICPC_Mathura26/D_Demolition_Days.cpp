#include <bits/stdc++.h>
using namespace std;

#define ll long long

struct Node {
    ll h, mx;
    int ans;
};

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        vector<ll> X(N), H(N);
        for (int i = 0; i < N; ++i)
            cin >> X[i];
        for (int i = 0; i < N; ++i)
            cin >> H[i];
        vector<Node> st;
        vector<int> res(N);
        for (int k = 0; k < N; ++k) {
            while (!st.empty() && st.back().h < H[k])
                st.pop_back();
            ll mxRight = st.empty() ? -1 : st.back().mx;
            int ans = st.empty() ? 0 : st.back().ans;
            if (mxRight < X[k]) {
                int L = int(lower_bound(X.begin(), X.begin() + k, X[k] - H[k]) - X.begin());
                if (L > 0 && X[L - 1] > mxRight)
                    ans = res[L - 1];
                ++ans;
                mxRight = X[k] + H[k];
            }

            st.push_back({H[k], mxRight, ans});
            res[k] = ans;
            cout << ans << (k + 1 == N ? '\n' : ' ');
        }
    }
}
