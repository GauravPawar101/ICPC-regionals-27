#include <bits/stdc++.h>
using namespace std;

bool sim(vector<int> &A, vector<int> &B, int v) {
    A[0] += v;
    int N = A.size(), M = B.size();
    int i = 0, j = 0;
    bool t = true;
    while (true) {
        if (t) {
            if (i >= N)
                return false;
            j += A[i];
        } else {
            if (j >= M)
                return true;
            i += B[j];
        }
        t = !t;
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int _;
    cin >> _;
    while (_--) {
        int N, M, a = 0, b = 0;
        cin >> N >> M;
        vector<int> A(N), B(M);
        for (int i = 0; i < N; ++i)
            cin >> A[i], a += A[i];
        for (int j = 0; j < M; ++j)
            cin >> B[j], b += B[j];
        sort(A.begin(), A.end(), greater<>());
        sort(B.begin(), B.end(), greater<>());
        if (sim(A, B, 0)) {
            cout << "Alice\n";
        } else {
            int l = 0, r = M, v = M;
            while (l <= r) {
                int mid = l + (r - l) / 2;
                if (sim(A, B, mid)) {
                    v = min(mid, v);
                    r = mid - 1;
                } else
                    l = mid + 1;
                A[0] -= mid;
            }
            cout << "Bob " << v << "\n";
        }
    }
}
