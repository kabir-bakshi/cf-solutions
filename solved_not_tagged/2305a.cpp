#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, a, d, l, r, k;

    cin >> t;

    while (t--) {
        cin >> a >> d >> l >> r >> k;
        int postponed_to = a;
        while (k--) {
            if (postponed_to >= l && postponed_to <= r) {
                postponed_to = r + 1;
                k++;
            }
            else {
                a = postponed_to;
                postponed_to += d;
            }
        }
        cout << a << endl;
    }

    return 0;
}
