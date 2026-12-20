#include <bits/stdc++.h>
using namespace std;

#define int long long
#define fi first
#define se second

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, K;
    cin >> N >> K;
    vector<pair<int, int>> A(N);
    for (int i = 0; i < N; ++i)
        cin >> A[i].fi;
    for (int i = 0; i < N; ++i)
        cin >> A[i].se;
    sort(A.begin(), A.end(), [](const pair<int, int> &X, const pair<int, int> &Y) {
        if (X.se != Y.se)
            return X.se > Y.se;
        return X.fi > Y.fi;
    });
    auto found = [](const pair<int, int> &L1, const pair<int, int> &L2) {
        if (L2.fi >= L1.fi)
            return 0LL;
        return (L1.fi - L2.fi) / (L1.se - L2.se) + 1;
    };
    vector<pair<int, pair<int, int>>> H;
    for (int i = 0; i < N; ++i) {
        if (!H.empty() && H.back().se.se == A[i].se)
            continue;
        while (!H.empty() && found(H.back().se, A[i]) <= H.back().fi)
            H.pop_back();
        int st = H.empty() ? 0 : found(H.back().se, A[i]);
        H.push_back({st, A[i]});
    }
    int ans = 0;
    int M = H.size();
    for (int i = 0; i < M; ++i) {
        int L = H[i].fi;
        if (L >= K)
            break;
        int R = (i + 1 < M) ? min(K - 1, H[i + 1].fi - 1) : K - 1;
        auto [val, dec] = H[i].se;
        if (dec > 0)
            R = min(R, val / dec);
        if (L > R || val <= 0)
            continue;
        int cnt = R - L + 1;
        int sum_t = cnt * (L + R) / 2;
        ans += cnt * val - dec * sum_t;
    }
    cout << ans << "\n";

    return 0;
}
