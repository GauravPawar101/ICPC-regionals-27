#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int MAXN = 1e6 + 1, SZ = MAXN >> 1;
    int spf[SZ];
    for (int i = 3; i <= MAXN; i += 2)
        spf[i >> 1] = i;
    for (int i = 3; i * i <= MAXN; i += 2) {
        if (spf[i >> 1] == i) {
            for (int j = 3; j * i <= MAXN; j += 2) {
                if (spf[(i * j) >> 1] == i * j)
                    spf[i * j >> 1] = i;
            }
        }
    }
    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        vector<int> A(N);
        map<int, vector<int>> mp;
        auto getD = [&](int X) -> int {
            if (X & 1)
                return spf[X >> 1];
            return 2;
        };
        for (int i = 0; i < N; ++i) {
            cin >> A[i];
            int temp = A[i];
            while (temp > 1) {
                int S = getD(temp);
                mp[S].push_back(i);
                while (temp % S == 0)
                    temp /= S;
            }
        }
    }
}
