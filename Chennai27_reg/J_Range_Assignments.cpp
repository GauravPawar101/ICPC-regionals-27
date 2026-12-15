// https://codeforces.com/gym/106897/problem/J
// 2.31 -> 2.46

#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        vector<pair<int, int>> R(N);
        for (int i = 0; i < N; ++i)
            cin >> R[i].first >> R[i].second;
        int M = 2 * N;
        vector<vector<int>> nxt(M + 3, vector<int>(M + 3, 0)), cur;
        for (int t = N - 1; t >= 0; --t) {
            cur = nxt;
            int L = R[t].first, r = R[t].second;
            for (int a = 1; a <= L; ++a) {
                for (int b = r; b <= M; ++b) {
                    int best = 0;
                    for (int p = L; p <= r; ++p)
                        best = max(best, nxt[a][p - 1] + nxt[p + 1][b]);
                    cur[a][b] = max(cur[a][b], 1 + best);
                }
            }
            nxt = cur;
        }
        cout << nxt[1][M] << "\n";
    }

    return 0;
}
