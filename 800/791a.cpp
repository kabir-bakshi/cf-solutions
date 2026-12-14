#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, a, b;
    // cin >> t;

    while (t--) {
        cin >> a >> b;
            for (int i = 1; true; i++) {
                if (pow(3, i) * a > pow(2, i) * b) {
                    cout << i;
                    break;
                }
            }
    }

    return 0;
}
