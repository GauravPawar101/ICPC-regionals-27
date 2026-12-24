#include <bits/stdc++.h>
using namespace std;

signed main() {
    string s;
    cin >> s;
    int N = s.size();
    int mx = 0, mn = N, o = 0, z;
    for (int i = 0; i < N; ++i)
        o += s[i] == '1';
    z = N - o;
    for (int i = 0; i < N; ++i) {
        if ((s[i] == '1') ^ (i & 1)) {
            --o, ++z;
        } else {
            ++o, --z;
        }
        swap(o, z);
        mn = min(o, mn);
        mx = max(o, mx);
    }
    cout << mn << " " << mx << "\n";
}
