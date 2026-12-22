#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;
    for (int i = 1; i <= 6; ++i) {
        for (int j = 1; j <= 6; ++j) {
            if ((i != j && i + j == N) || (i == j && i * 4 == N)) {
                cout << i << " " << j << "\n";
                return 0;
            }
        }
    }
    cout << "0 0\n";

    return 0;
}
