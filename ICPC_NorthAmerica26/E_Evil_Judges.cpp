#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    string s;
    cin >> s;
    int M;
    cin >> M;
    int N = s.size();
    long long cnt = 0, ans = 0;
    for (int i = 0; i < N; ++i) {
        cnt += s[i] == 'A';
        if (s[i] != 'A')
            ans += cnt;
    }
    cout << max(0LL, ans - M) << "\n";
}
