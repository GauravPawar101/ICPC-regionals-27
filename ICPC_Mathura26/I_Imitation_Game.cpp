#include <bits/stdc++.h>
#include <numeric>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        vector<int> E, O;
        E.reserve(N);
        O.reserve(N);
        for (int i = 0; i < N; ++i) {
            int X;
            cin >> X;
            if (X & 1) {
                O.push_back(X);
            } else {
                E.push_back(X);
            }
        }
        sort(O.begin(), O.end());
        sort(E.begin(), E.end());
        int sm = 0;
        if (E.size() == 0 || O.size() == 0) {
            long long sm = 0;
            for (int i = 0; i < E.size(); ++i)
                sm += E[i];
            for (int i = 0; i < O.size(); ++i)
                sm += O[i];
            cout << sm << "\n";
            continue;
        }
        if (E.back() > O.back()) {
            for (int i = 0; i < E.size() && O.back() > E[i]; ++i) {
                E[i] = E.back();
            }
            for (int i = 0; i < O.size(); ++i)
                O[i] = E.back();
        } else {
            for (int i = 0; i < O.size() && E.back() > O[i]; ++i) {
                O[i] = O.back();
            }
            for (int i = 0; i < E.size(); ++i)
                E[i] = O.back();
        }
        cout << accumulate(E.begin(), E.end(), 0LL) + accumulate(O.begin(), O.end(), 0LL) << "\n";
    }
}
