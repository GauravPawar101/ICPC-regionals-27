#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        long long L, ans = LLONG_MAX;
        cin >> N >> L;
        vector<long long> A(N), P(N + 1);
        for (int i = 0; i < N; ++i)
            cin >> A[i];
        sort(A.begin(), A.end());
        for (int i = 0; i < N; ++i)
            P[i + 1] = P[i] + A[i];
        long long q = L - 1, sq = sqrtl(q);
        if (A[N - 1] <= sq) {
            cout << 0 << "\n";
            continue;
        }
        ans = P[N - 1];
        if (sq > 0) {
            long long sm = P[N - 1];
            int p = upper_bound(A.begin(), A.end() - 1, sq) - A.begin();
            ans = min(ans, A[N - 1] - sq + sm - P[p] - (N - 1 - p) * sq);
        }
        for (long long x = sq + 1; x <= min(A[N - 1], q);) {
            long long k = q / x;
            long long r = q / k;
            long long v = min(r, A[N - 1]);
            int p = upper_bound(A.begin(), A.end() - 1, k) - A.begin();
            long long sm = P[N - 1] - P[p] - (N - 1 - p) * k;
            ans = min(ans, A[N - 1] - v + sm);

            x = r + 1;
        }
        cout << ans << "\n";
    }

    return 0;
}
