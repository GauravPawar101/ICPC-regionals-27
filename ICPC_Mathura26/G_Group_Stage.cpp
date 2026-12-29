#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N, S;
        cin >> N >> S;
        int diff = 3 * (N * (N - 1) / 2) - S;
        int l = 0, r = N, ans = N;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (mid * (mid - 1) / 2 >= diff) {
                ans = mid;
                r = mid - 1;
            } else
                l = mid + 1;
        }
        cout << N - ans << "\n";
    }
}
