#include <bits/stdc++.h>
using namespace std;

signed main() {
    int N, K;
    cin >> N >> K;
    long long MN = 0, MX = 0;
    int v = 0;
    for (int i = 1; i <= N; ++i) {
        long long X;
        cin >> X;
        MX = max(MX, X);
        MN = min(MN, X);
        if (2 * (MX - MN) <= K)
            v = i;
    }
    cout << v << "\n";
}
