#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N, K, M;
        cin >> N >> K >> M;
        int x = N / K;
        int a = min(M, N - x);
        int t = min(M - a, x - 1);
        cout << 1 + a + t + (x - 1 - t) / 2 << "\n";
    }
}
