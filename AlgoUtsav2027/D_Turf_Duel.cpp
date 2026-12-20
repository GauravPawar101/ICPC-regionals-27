#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;
    int cnt = 0;
    for (int i = 0; i < N; ++i) {
        int X;
        cin >> X;
        cnt ^= (X % 3);
    }
    cout << (cnt ? "Tommy" : "Lance") << "\n";
    return 0;
}
// maybe grundy
// 1 5 2 ways,
