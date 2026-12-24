#include <bits/stdc++.h>
using namespace std;

signed main() {
    int _;
    cin >> _;
    int A[27];
    while (_--) {
        int N;
        cin >> N;
        for (int i = 0; i <= N; ++i)
            cin >> A[i];
        int MX = 0, y = -1;
        for (int i = 0; i < N; ++i) {
            if (A[i + 1] - A[i] > MX) {
                MX = A[i + 1] - A[i];
                y = 2001 + i;
            }
        }
        cout << y << "\n";
    }
}
