#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int A, B, G;
    cin >> A >> B;
    int N;
    G = lcm(A, B);
    cin >> N;
    vector<int> X(8);
    X[0] = 1;
    for (int i = 1; i <= 7; ++i)
        X[i] = 10 * X[i - 1];
    int a = 0, d = 0, last = 0, j = 0;
    for (int i = 1; i <= N; ++i) {
        if (X[j] == i)
            ++d, ++j;
        int cur = d;
        if ((i % A == 0) || (i % B == 0))
            cur = 4;
        if (i % G == 0)
            cur = 8;
        if (cur + a > N)
            break;
        a += cur;
        last = i;
    }
    cout << last << "\n";
}
