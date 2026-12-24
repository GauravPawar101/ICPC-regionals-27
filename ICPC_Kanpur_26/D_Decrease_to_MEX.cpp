#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int _;
    cin >> _;
    while (_--) {
        int N;
        cin >> N;
        vector<int> A(N);
        vector<int> cnt(N + 1, 0);
        multiset<int> ms;
        for (int i = 0; i < N; ++i) {
            cin >> A[i];
            if (A[i] <= N)
                ++cnt[A[i]];
            ms.insert(A[i]);
        }
        int MEX = cnt[0] > 0;
        long long ab = 0;
        if (!cnt[0]) {
            ++MEX;
            auto val = ms.begin();
            ab += *val;
            if (*val <= N)
                --cnt[*val];
            ms.erase(val);
            cout << "0 ";
        } else
            cout << "-1 ";
        for (int i = 1; i <= N; ++i) {
            if (MEX == i)
                cout << cnt[i] + ab << " ";
            else
                cout << "-1 ";
            if (!cnt[i]) {
                auto val = ms.lower_bound(i);
                if (val == ms.end())
                    continue;
                ab += *val - i;
                if (*val <= N)
                    --cnt[*val];
                ms.erase(val);
            }
            ++MEX;
        }
        cout << "\n";
    }
}
