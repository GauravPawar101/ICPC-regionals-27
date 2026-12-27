#include <bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define int long long

const int NEG = LLONG_MIN / 4;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N, M, K, R;
        cin >> N >> M >> K >> R;
        vector<pair<int, int>> A(N);
        for (int i = 0; i < N; ++i)
            cin >> A[i].fi >> A[i].se;
        int MSK = 1 << N;
        vector<int> dmg(MSK, 0), cost(MSK, 0);
        for (int s = 0; s < MSK; ++s)
            for (int i = 0; i < N; ++i)
                if ((1 << i) & s) {
                    dmg[s] += A[i].fi;
                    cost[s] += A[i].se;
                }
        vector<vector<int>> T(MSK, vector<int>(MSK, NEG));
        for (int a = 0; a < MSK; ++a)
            for (int b = 0; b < MSK; ++b)
                if (cost[b] + K * __builtin_popcountll(a & b) <= M)
                    T[a][b] = dmg[b];
        vector<int> dp(MSK, NEG);
        for (int s = 0; s < MSK; ++s)
            if (cost[s] <= M)
                dp[s] = dmg[s];
        for (int e = R - 1; e > 0; e >>= 1) {
            if (e & 1) {
                vector<int> nd(MSK, NEG);
                for (int a = 0; a < MSK; ++a) {
                    if (dp[a] == NEG)
                        continue;
                    for (int b = 0; b < MSK; ++b)
                        if (T[a][b] != NEG)
                            nd[b] = max(nd[b], dp[a] + T[a][b]);
                }
                dp = nd;
            }
            if (e > 1) {
                vector<vector<int>> P(MSK, vector<int>(MSK, NEG));
                for (int i = 0; i < MSK; ++i)
                    for (int k = 0; k < MSK; ++k) {
                        if (T[i][k] == NEG)
                            continue;
                        for (int j = 0; j < MSK; ++j)
                            if (T[k][j] != NEG)
                                P[i][j] = max(P[i][j], T[i][k] + T[k][j]);
                    }
                T = P;
            }
        }
        cout << *max_element(dp.begin(), dp.end()) << "\n";
    }
}
