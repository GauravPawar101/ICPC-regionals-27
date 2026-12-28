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
        string a, b;
        cin >> a >> b;
        vector<int> suf(N + 1, 0);
        for (int i = N - 1; i >= 0; --i)
            suf[i] = suf[i + 1] + (a[i] == '1');
        for (int i = 0; i < N; ++i) {
            bool OK = true;
            int l = 0;
            for (int j = 0; j < N; ++j) {
                if (j > i)
                    ++l;
                int sum = suf[l] - suf[j + 1];
                if (b[j] == '1' && sum <= (j - l + 1) / 2) {
                    OK = false;
                } else if (b[j] == '0' && sum > (j - l + 1) / 2)
                    OK = false;
                if (!OK)
                    break;
            }
            if (!OK)
                cout << '0';
            else
                cout << '1';
        }
        cout << "\n";
    }
}
