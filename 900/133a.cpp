#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) {
        string p;
        cin >> p;

        for (char chr : "HQ9") {
            if (p.contains(chr)) {
                cout << "YES"; return 0;
            }
        }
    }
    cout << "NO";

    return 0;
}
