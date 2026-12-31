#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;
    bool OK = true;
    unordered_set<string> Done, P;
    while (N--) {
        string a, b;
        cin >> a >> b;
        if (!OK)
            continue;
        if (a == "pickup") {
            if (P.contains(b))
                OK = false;
            P.insert(b);
        } else {
            if (P.contains(b) && !Done.contains(b))
                Done.insert(b);
            else
                OK = false;
        }
    }
    if (P.size() != Done.size())
        OK = false;
    cout << (OK ? "yes\n" : "no\n");
}
