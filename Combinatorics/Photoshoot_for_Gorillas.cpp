#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N, M, K;
        cin >> N >> M >> K;
        int w;
        cin >> w;
        vector<int> A(w);
        for (int i = 0; i < w; ++i)
            cin >> A[i];
        long long ans = 0;
        sort(A.begin(), A.end(), greater<>());
        vector<long long> C;
        C.reserve(1LL * N * M);
        for (int i = 0; i < N; ++i) {
            long long r = min(i, N - K) - max(0, i - K + 1) + 1;
            for (int j = 0; j < M; ++j) {
                long long c = min(j, M - K) - max(0, j - K + 1) + 1;
                C.push_back(r * c);
            }
        }
        sort(C.begin(), C.end(), greater<>());
        for (int i = 0; i < w; ++i)
            ans += C[i] * A[i];
        cout << ans << "\n";
    }
}
