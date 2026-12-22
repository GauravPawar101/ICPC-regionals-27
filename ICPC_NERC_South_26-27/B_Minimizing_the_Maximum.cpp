#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, M;
    cin >> N >> M;
    int A[26];
    fill(A, A + 26, 0);
    for (int i = 0; i < N; ++i) {
        char X;
        cin >> X;
        ++A[X - 'a'];
    }
    for (int i = 0; i < 26; ++i) {
        if (A[i] == N) {
            cout << string((A[i] + M - 1) / M, (char)('a' + i)) << "\n";
            return 0;
        }
        while (A[i]--)
            cout << (char)('a' + i);
    }
    cout << "\n";

    return 0;
}
