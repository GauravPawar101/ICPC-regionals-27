#include <bits/stdc++.h>
using namespace std;

signed main() {
    int N, M;
    cin >> N >> M;
    for (int i = 1; i < min(N, 50); ++i) {
        for (int j = 1; j < min(M, 50); ++j) {
            int a = i * j, b = (N - i) * j, c = (M - j) * i, d = (N - i) * (M - i);
            set<int> st;
            st.insert(a);
            st.insert(b);
            st.insert(c);
            st.insert(d);
            if (st.size() == 4) {
                cout << i << " " << j << "\n";
                return 0;
            }
        }
    }
    cout << "*\n";
}
