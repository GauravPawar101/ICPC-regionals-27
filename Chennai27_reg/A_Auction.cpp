// https://codeforces.com/gym/106897/problem/A
// 2.48 ->

// bob takes <= bob
// >= bob, let him
// or not

#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N, bob;
        cin >> N >> bob;
        vector<int> A(N);
        for (int i = 0; i < N; ++i)
            cin >> A[i];
        vector<int> suf(N + 1, 0);
        for (int i = N - 1; i >= 0; --i)
            suf[i] = suf[i + 1] + A[i] - 1;
        int cur = 0, ans = 0;
        for (int i = 0; i < N; ++i) {
            if (A[i] <= bob) {
                bob -= A[i];
            } else {
                if (bob > 0)
                    ans = max(ans, cur + suf[i + 1]);
                cur += A[i] - max(bob, 1LL);
            }
        }
        ans = max(ans, cur);
        cout << ans << "\n";
    }

    return 0;
}
