#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        vector<int> F(N + 2, -1);
        int MX = 0;
        for (int i = 0; i < N; ++i) {
            int X;
            cin >> X;
            if (X > N)
                continue;
            int C = (X == 1) ? MX : F[X - 1];
            if (C < 0)
                continue;
            F[X] = max(F[X], C + 1);
            MX = max(MX, F[X]);
        }
        cout << MX << "\n";
    }
    return 0;
}
