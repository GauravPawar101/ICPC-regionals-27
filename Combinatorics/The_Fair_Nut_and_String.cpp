#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    string a;
    cin >> a;
    int N = a.size();
    long long prev = 0, MOD = 1e9 + 7, ans = 1;
    for (int i = 0; i < N; ++i) {
        if (a[i] == 'b' && prev > 0) {
            ans = ans * (prev + 1) % MOD;
            prev = 0;
        }
        prev += a[i] == 'a';
    }
    if (prev > 0)
        ans = ans * (prev + 1) % MOD;
    cout << (ans - 1 + MOD) % MOD << "\n";
}
