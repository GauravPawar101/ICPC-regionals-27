#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int _;
    cin >> _;
    while (_--) {
        long long p, q;
        cin >> p >> q;
        long long d = p * p - 4 * q * q;
        if (d < 0) {
            cout << "0 0\n";
            continue;
        }
        long long s = sqrtl((long double)d);
        while (s * s > d)
            --s;
        while ((s + 1) * (s + 1) <= d)
            ++s;
        if (s * s != d) {
            cout << "0 0\n";
            continue;
        }
        long long a = p - s, b = 2 * q;
        long long g = __gcd(a, b);
        cout << a / g << " " << b / g << "\n";
    }
}
