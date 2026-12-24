#include <bits/stdc++.h>
using namespace std;

signed main() {
    int N, M;
    cin >> N >> M;
    vector<stack<int>> A(N);
    for (int i = 0; i < M; ++i) {
        int X;
        cin >> X;
        --X;
        if (A[X].empty())
            A[(X + 1) % N].push(X);
        else
            A[A[X].top()].push(X);
    }
    for (int i = 0; i < N; ++i)
        cout << A[i].size() << " ";
    cout << "\n";
}
