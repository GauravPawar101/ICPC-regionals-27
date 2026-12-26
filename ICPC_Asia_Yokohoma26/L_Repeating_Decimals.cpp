#include <bits/stdc++.h>
using namespace std;

signed main() {
    int N, M;
    cin >> N >> M;
    int lc = lcm(N, M);
    vector<int> A(lc);
    vector<int> f(N), s(M);
    for (int i = 0; i < N; ++i) {
        cin >> f[i];
    }
    for (int i = 0; i < M; ++i)
        cin >> s[i];
    int c = 0;
    for (int i = lc - 1; i >= 0; --i) {
        A[i] = f[i % N] + s[i % M] + c;
        c = A[i] / 10;
        A[i] %= 10;
    }
    int Q;
    cin >> Q;
    while (Q--) {
        int X;
        cin >> X;
        cout << A[--X % lc] << "\n";
    }
}
