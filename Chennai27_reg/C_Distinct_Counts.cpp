// https://codeforces.com/gym/106897/problem/C
// 1.19 -> 1.24
//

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
        for (int i = 1; i <= N - 1; ++i)
            cout << i << " ";
        cout << N - 1 << "\n";
        for (int i = N + 1; i <= 2 * N; ++i)
            cout << i << (i == 2 * N ? "\n" : " ");
    }

    return 0;
}
