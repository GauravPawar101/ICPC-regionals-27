#include <bits/stdc++.h>
#include <cassert>
using namespace std;

signed main() {
    int N, K, ans = 0;
    cin >> N >> K;
    vector<int> A(N);
    for (int i = 0; i < N; ++i)
        cin >> A[i];
    sort(A.begin(), A.end());
    int j = N - 1;
    vector<int> w;
    w.reserve(N);
    vector<bool> use(N, false);
    while (j >= 0 && (A[0] + A[j] > K))
        --j;
    for (int i = 0; i < j && i < N && j >= 0; ++i, --j) {
        w.push_back(A[j]);
        w.push_back(A[i]);
        use[i] = true;
        use[j] = true;
    }
    for (int i = 0; i < N; ++i)
        if (!use[i])
            w.push_back(A[i]);
    for (int i = 0; i < N; ++i) {
        if (w[i] + w[i + 1] > K)
            ++ans;
        ++ans;
    }
    cout << ans + 1 << "\n";
}
