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
        string a, b;
        cin >> a >> b;

        for (int i = 0; i < a.length(); ++i) {
            cout << ((a[i] != b[i]) ? '1' : '0');
        }
    }

    return 0;
}
