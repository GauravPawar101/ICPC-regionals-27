#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, K;
    cin >> N >> K;
    vector<int> deg(N + 1, 0);
    map<pair<int, int>, int> M;
    for (int i = 0; i < N; ++i) {
        int A, B;
        cin >> A >> B;
        ++deg[A];
        ++deg[B];
        if (B < A)
            swap(A, B);
        ++M[{A, B}];
    }
    vector<int> suf(N + 2, 0);
    for (int i = 1; i <= N; ++i)
        ++suf[deg[i]];
    for (int d = N - 1; d >= 0; --d)
        suf[d] += suf[d + 1];
    int ans = 0;
    for (int x = 1; x <= N; ++x) {
        ans += suf[max(0LL, K - deg[x])];
        if (2 * deg[x] >= K)
            --ans;
    }
    ans /= 2;
    for (auto [P, C] : M) {
        int S = deg[P.first] + deg[P.second];
        if (S >= K && S - C < K)
            --ans;
    }
    cout << ans << "\n";
    return 0;
}
