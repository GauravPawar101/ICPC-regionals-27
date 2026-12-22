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
        vector<int> A(N);
        for (int i = 0; i < N; ++i)
            cin >> A[i];
        string a;
        cin >> a;

        long long best = LLONG_MIN;
        for (int t = 0; t < 2; ++t) {
            vector<int> x(N + 2, 0);
            x[1] = t;
            for (int i = 1; i <= N; ++i)
                x[i + 1] = x[i - 1] ^ (a[i - 1] - '0');
            if (x[N + 1])
                continue;
            long long sum = 0;
            for (int i = 1; i <= N; ++i)
                if (x[i])
                    sum += A[i - 1];
            best = max(best, sum);
        }

        if (best == LLONG_MIN)
            cout << "-1\n";
        else
            cout << best << "\n";
    }

    return 0;
}
