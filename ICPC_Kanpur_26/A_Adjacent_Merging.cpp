#include <bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define pi pair<int, int>
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        vector<int> A(N);
        vector<vector<pi>> DP(N, vector<pi>(N, {0, 0}));
        for (int i = 0; i < N; ++i) {
            DP[i][i] = {A[i], 0};
        }
        for (int i = 0; i < N; ++i) {
            for (int j = 0; j < N; ++j) {
                if (i == j)
                    continue;
                pi l = {A[i] + DP[i + 1][j].fi, DP[i][j].se + abs(A[i] - DP[i][j].fi)};
            }
        }
    }
}
