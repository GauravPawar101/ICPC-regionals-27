#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    long long N, K, A, B, L, M;
    cin >> N >> K >> A >> B >> L >> M;
    if ((K * A + ((N - K) * B) + L * A) <= M)
        cout << "YES\n";
    else
        cout << "NO\n";
}
