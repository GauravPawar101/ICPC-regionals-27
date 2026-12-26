#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        int l, r;
        cin >> l >> r;
        int ans = 1, cur = r, best = r;
        for (int i = 1; i < N; ++i) {
            cin >> l >> r;
            best = max(best, r);
            if (l > cur) {
                ++ans;
                cur = best;
            }
        }
        cout << ans << "\n";
    }
}
