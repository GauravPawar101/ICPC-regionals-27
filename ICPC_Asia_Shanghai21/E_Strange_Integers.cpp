#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, K, ans = 0;
    cin >> N >> K;
    vector<long long> A(N);
    for (int i = 0; i < N; ++i)
        cin >> A[i];
    sort(A.begin(), A.end());
    long long prev = 0;
    for (int i = 0; i < N; ++i) {
        if (ans == 0 || (long long)A[i] - prev >= K) {
            ++ans;
            prev = A[i];
        }
    }
    cout << ans << "\n";
}
