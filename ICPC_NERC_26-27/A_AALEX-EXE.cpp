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
        string temp, cmp;
        cin >> temp;
        size_t d = temp.find('.');
        string B = temp.substr(0, d), E = temp.substr(d + 1);
        if (E == "EXE")
            cmp = B;
        for (int i = 1; i < N; ++i) {
            cin >> temp;
            d = temp.find('.');
            if (temp.substr(d + 1) == "EXE")
                cmp = temp.substr(0, d);
        }
        if (E == "EXE") {
            cout << cmp << ".EXE\n";
            continue;
        }
        string ANS = "IMPOSSIBLE";
        for (int k = 0; k <= 8; ++k) {
            string cand = string(k, 'A') + cmp;
            if (cand.size() > 8)
                cand.resize(8);
            if (cand < B || (cand == B && "EXE" < E)) {
                ANS = cand + ".EXE";
                break;
            }
        }
        cout << ANS << "\n";
    }

    return 0;
}
