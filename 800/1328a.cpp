#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, a, b;
    cin >> t;

    while (t--) {
        cin >> a >> b;
        cout << ((a % b == 0) ? 0 : (a / b + 1) * b - a) << endl;
    }

    return 0;
}
