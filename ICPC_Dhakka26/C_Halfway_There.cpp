#include <bits/stdc++.h>
using namespace std;

int main() {
    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        long long F;
        cin >> F;
        long long mn = F, mx = F, G = 0;
        for (int i = 1; i < N; ++i) {
            long long X;
            cin >> X;
            mn = min(mn, X);
            mx = max(mx, X);
            G = gcd(F - X, G);
        }
        while (G && G % 2 == 0)
            G /= 2;
        if (!G)
            cout << "1\n";
        else
            cout << (mx - mn) / G + 1 << "\n";
    }
}
