#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    string s = "";
    string al = "abcdefghijklmnopqrstuvwxyz";
    int k = 0;
    for (int i = 0; i < N - K; ++i) {
        cout << (al[k++ % al.size()]);
    }
    for (int i = 0; i < K; ++i)
        cout << al[k % al.size()];
    cout << "\n";
}
