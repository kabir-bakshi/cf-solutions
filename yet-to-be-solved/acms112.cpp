#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, a, b; ld a_b, b_a;
    // cin >> t;

    while (t--) {
        cin >> a >> b;
        a_b = a; b_a = b;
        for (int i = 0; i < b - 1; i++) {
            a_b *= a;
        }
        for (int i = 0; i < a - 1; i++) {
            b_a *= b;
        }
        cout << a_b - b_a;
    }

    return 0;
}
