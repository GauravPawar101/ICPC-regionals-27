#include <bits/stdc++.h>
using namespace std;

#define int long long

double R[100000];

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;
    cout << fixed << setprecision(10);
    double G = 1.0, H = 0.0;
    for (int i = 0; i < N; ++i) {
        R[i] = H / 2;
        double P = (double)(i + 1) / N;
        double NH = P * (H + 1.0 + G);
        double NG = 1.0 + P * G;
        H = NH;
        G = NG;
    }
    for (int i = 0; i < N; ++i)
        cout << R[i] << "\n";

    return 0;
}
