#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, M;
    cin >> N >> M;
    bool sw = N > M;
    if (sw)
        swap(N, M);
    string a = "", b = "";
    vector<int> lens;
    while (M % N) {
        lens.push_back(M);
        int r = M % N;
        M = N;
        N = r;
    }
    for (int i = 1; i <= N; ++i)
        a += 'a';
    for (int i = 1; i < M; ++i)
        b += 'a';
    b += "b";
    for (int j = (int)lens.size() - 1; j >= 0; --j) {
        int len = lens[j];
        int P = b.size();
        string c = "";
        for (int i = 0; i < len - (int)a.size(); ++i)
            c += b[i % P];
        c += a;
        a = b;
        b = c;
    }

    a += "\n";
    b += "\n";
    if (sw)
        swap(a, b);
    cout << a << b;

    return 0;
}
