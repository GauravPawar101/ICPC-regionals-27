#include <bits/stdc++.h>
using namespace std;

#include <cstdint>
using u64 = uint64_t;

u64 powmod(u64 a, u64 e, u64 m) {
    u64 r = 1;
    while (e) {
        if (e & 1)
            r = r * a % m;
        a = a * a % m;
        e >>= 1;
    }
    return r;
}

bool is_prime(u64 n) {
    if (n < 2)
        return false;
    for (u64 p : {2u, 3u, 5u, 7u, 11u, 13u, 17u, 19u, 23u, 29u, 31u, 37u})
        if (n % p == 0)
            return n == p;

    u64 d = n - 1;
    int s = 0;
    while (d % 2 == 0) {
        d /= 2;
        s++;
    }

    for (u64 a : {2u, 7u, 61u}) {
        u64 x = powmod(a, d, n);
        if (x == 1 || x == n - 1)
            continue;
        bool composite = true;
        for (int i = 0; i < s - 1; i++) {
            x = x * x % n;
            if (x == n - 1) {
                composite = false;
                break;
            }
        }
        if (composite)
            return false;
    }
    return true;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        long long N;
        cin >> N;
        long long sq = N * N, sq1 = (N - 1) * (N - 1);
        if ((sq1 + N - 1) < sq)
            cout << "0 0\n";
        else
            cout << sq1 << " " << sq << "\n";
    }

    return 0;
}
