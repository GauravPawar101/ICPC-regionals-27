#include <bits/stdc++.h>
using namespace std;
#define fi first
#define se second
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, M;
    cin >> N >> M;
    vector<pair<int, int>> A(M);
    for (int i = 0; i < M; ++i)
        cin >> A[i].fi >> A[i].se;
    sort(A.begin(), A.end());
    bool OK = true;
    for (int i = 0; i < N; ++i) {
        pair<int, int> P = {A[i].se, A[i].fi};
        int l = 0, r = N - 1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (A[mid].fi == P.fi && A[mid].se == P.se) {
                OK = false;
                break;
            } else if (A[mid].fi < P.fi) {
                if (A[mid].se < P.se)
                    l = mid + 1;
                else
                    r = mid - 1;
            } else {
                r = mid - 1;
            }
        }
    }
}
