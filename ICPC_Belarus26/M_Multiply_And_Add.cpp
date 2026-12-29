#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        long long M, N;
        cin >> M >> N;
        if ((__int128)M * M + M < N) {
            cout << "NO\n";
            continue;
        }
        cout << "YES\n";
        if (M == 0) {
            cout << "0 0 0\n";
            continue;
        }
        long long a = M, b = N / M, c = N % M;
        if (b > M) {
            b = M;
            c = M;
        }
        cout << a << " " << b << " " << c << "\n";
    }
}
