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
        for (int d = 1; d < N; ++d) {
            for (int i = d + 1; i <= N; ++i) {
                cout << i - 1 << " ";
            }
            cout << (d != N - 1 ? "\n" : "");
        }
        cout << "\n";
    }

    return 0;
}
