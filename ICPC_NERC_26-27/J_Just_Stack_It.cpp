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
        string base, cmp;
        cin >> base;
        for (int i = 0; i < N; ++i) {
            string temp;
            cin >> temp;
            if (temp.substr(temp.size() - 3) == "EXE")
                cmp = temp;
        }
        int LEX = -1;
        // check putting A
        for (size_t i = 0; i < min(cmp.size(), base.size()) && (cmp[i] != '.' && base[i] != '.');
             ++i) {
            if (base[i] != 'A') {
                LEX = i;
                break;
            }
        }
        if (LEX == -1) {
            if (base.size() == cmp.size()) {
                if (base.substr(base.size() - 3) < "EXE")
                    cout << "IMPOSSIBLE\n";
                else {
                    for (size_t i = 0; i < cmp.size(); ++i)
                        cout << "A";
                    cout << ".EXE\n";
                }
            } else if (base.size() < cmp.size()) {
                cout << "IMPOSSIBLE\n";
            } else {
                for (size_t i = 0; i < cmp.size(); ++i)
                    cout << "A";
                cout << ".EXE\n";
            }
        } else {
            for (int i = 0; i < LEX; ++i)
                cout << "A";
            for (size_t i = LEX; i < cmp.size(); ++i)
                cout << cmp[i];
            cout << "\n";
        }
    }

    return 0;
}
