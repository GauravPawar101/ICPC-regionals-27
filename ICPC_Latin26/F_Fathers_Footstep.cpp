#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    vector<int> B;
    for (int i = 0; i < N; ++i) {
        int x;
        cin >> x;
        if (B.empty() || B.back() != x)
            B.push_back(x);
    }
    int m = B.size();
    map<int, int> gain;
    int best = 0;
    for (int i = 0; i < m; ++i) {
        bool left = i > 0;
        bool right = i + 1 < m;
        int g = left + right;
        if (left && right && B[i - 1] != B[i + 1])
            --g;

        gain[B[i]] += g;
        best = max(best, gain[B[i]]);
    }

    cout << m - 1 - best << "\n";
}
