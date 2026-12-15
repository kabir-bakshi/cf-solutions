#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, x;
    // cin >> t;

    while (t--) {
        cin >> x;
        if (x % 5 == 0) {
            cout << x / 5;
        } else {
            cout << x / 5 + 1;
        }
    }

    return 0;
}
