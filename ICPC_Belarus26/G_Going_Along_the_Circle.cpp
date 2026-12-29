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
        vector<int> A(N + 1);
        for (int i = 1; i <= N; ++i) {
            int X;
            cin >> X;
            A[X] = i;
        }
        int MN = INT_MAX, MX = INT_MIN;
        for (int i = 1; i < N; ++i) {
            int cur;
            if (A[i + 1] < A[i]) {
                cur = A[i + 1] + (N - A[i]);
            } else
                cur = A[i + 1] - A[i];
            MN = min(MN, cur);
            MX = max(MX, cur);
        }
        cout << MN << " " << MX << "\n";
    }
}
