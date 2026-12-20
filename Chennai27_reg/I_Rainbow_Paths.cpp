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
        cout << max(0, N - 1) << "\n";
        for (int d = 1; d < N; ++d) {
            for (int i = 1; i + d <= N; ++i) {
                cout << i << " ";
            }
        }
        cout << "\n";
    }

    return 0;
}
