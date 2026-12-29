#include <bits/stdc++.h>
using namespace std;

signed main() {
    // Digit DP
    // N - 1 ways to fill one cell
    // 1 empty
    // N - 1 * (10^d - 1 fac?)
    // int X = (10 ^ d)
    // N * (N + 1) / 2 ways
    // 1 + 9 + 45
    ios::sync_with_stdio(false);
    cin.tie(0);

    long long N, D;
    const int MOD = 1e9 + 7;
    cin >> N >> D;
    long long v = 1;
    while (--D)
        v *= 10;
    long long x = 0;
    for (int i = 0; i < v; ++i)
        x += v - i - 1;
    cout << ((N * (v - 1) % MOD) + (v * (v + 1) / 2 % MOD) + 1) % MOD << "\n";
}
397 + 5050
