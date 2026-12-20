// https://codeforces.com/gym/106897/problem/H
// 11.40 -> 11.50
// sloppy cond creation

#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        long long K;
        cin >> N >> K;
        vector<int> A(N);
        long long MX = INT_MIN, MN = INT_MAX;
        bool e = 0;
        for (int i = 0; i < N; ++i)
            cin >> A[i], MX = max(MX, (long long)A[i]), MN = min(MN, (long long)A[i]);
        for (int i = 0; i < N; ++i) {
            if (MX != A[i] && MN != A[i]) {
                e = 1;
                break;
            }
        }
        if (MX == MN)
            cout << 0 << "\n";
        else if (e)
            cout << MX - MN + (K << 1) << "\n";
        else
            cout << MX - MN + K << "\n";
    }

    return 0;
}
