#include <bits/stdc++.h>
#include <climits>
using namespace std;

signed main() {
    int _;
    cin >> _;
    while (_--) {
        long long N, K;
        cin >> N >> K;
        if ((2 * K) % N == 0) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}
