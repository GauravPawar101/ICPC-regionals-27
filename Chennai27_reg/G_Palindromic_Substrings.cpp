// https://codeforces.com/gym/106897/problem/G
// 12.30 -> 12.44

#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        long long Z, O;
        cin >> Z >> O;
        cout << Z * (Z + 1) / 2 + O * (O + 1) / 2 << " ";
        int D = abs(Z - O);
        int S = 2;
        int M = (Z == 2) + (O == 2);
        int A = D == 0 ? 2 : D == 1;
        int X = (Z == 1 && O == 1) ? 2 : (Z + O == 3);
        cout << S + M + A - X << "\n";
    }

    return 0;
}
