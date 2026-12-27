#include <bits/stdc++.h>
using namespace std;
signed main() {
    int A1, B1, C1, A2, B2, C2;
    cin >> A1 >> B1 >> C1 >> A2 >> B2 >> C2;
    cout << max(A1, A2) + max(B1, B2) + max(C1, C2) << " " << A1 + A2 + B1 + B2 + C1 + C2 << "\n";
}
