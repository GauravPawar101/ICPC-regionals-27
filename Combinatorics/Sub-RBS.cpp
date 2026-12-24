#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        string s;
        cin >> s;

        int open = count(s.begin(), s.end(), '(');
        int ans = -1;
        for (int i = 0; i + 1 < N; ++i) {
            if (s[i] == '(')
                --open;
            else if (s[i + 1] == '(' && open >= 2) {
                ans = N - 2;
                break;
            }
        }
        cout << ans << "\n";
    }

    return 0;
}
