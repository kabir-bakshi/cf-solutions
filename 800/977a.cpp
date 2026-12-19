#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, n, k;
    // cin >> t;

    while (t--) {
        cin >> n >> k;
        while (k--) n = (n % 10 == 0) ? n / 10 : n - 1;
    }
    cout << n;

    return 0;
}
