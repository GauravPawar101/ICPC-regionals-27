#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N, A, B;
        cin >> N >> A >> B;
        if (A < B)
            swap(A, B);
        cout << 1LL * A * N + B << "\n";
    }
}
