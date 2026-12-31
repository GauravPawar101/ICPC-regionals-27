#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    int A[3001] = {};
    for (int i = 0; i < N; ++i) {
        int x;
        cin >> x;
        ++A[x];
    }
    int ans = 0;
    for (int i = 1; i <= 3000; ++i) {
        if (i % 5 == 1)
            ans += A[i];
        if (i % 5 == 2)
            ans += 2 * A[i];
    }
    for (int i = 3; i <= 3000; i += 5) {
        for (int j = 4; j <= 3000; j += 5) {
            int m = min(A[i], A[j]);
            ans += 2 * m;
            A[i] -= m;
            A[j] -= m;
        }
    }
    int three = 0, four = 0;
    for (int i = 3; i <= 3000; i += 5)
        three += A[i];
    for (int i = 4; i <= 3000; i += 5)
        four += A[i];
    ans += three / 2 - 2 * (three % 2);
    ans += four / 3 * 2 - four % 3;
    cout << ans << "\n";
}
