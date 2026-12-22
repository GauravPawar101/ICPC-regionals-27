#include <bits/stdc++.h>
using namespace std;

signed main() {
    int _;
    cin >> _;
    while (_--) {
        int N, L, R;
        cin >> N >> L >> R;
        vector<int> A(N + 1);
        for (int i = 1; i <= N; ++i)
            cin >> A[i];

        vector<int> B = A;
        sort(B.begin() + L, B.begin() + R + 1);

        while (L <= R && A[L] == B[L])
            ++L;
        while (L <= R && A[R] == B[R])
            --R;

        cout << R - L + 1 << "\n";
    }
}
