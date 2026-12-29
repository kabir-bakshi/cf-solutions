// Outputs for the given function, i.e. f(n) =  - 1 + 2 - 3 + ... + (-1)^n x n follow a simple pattern.

#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    ll n, result;

    // cin >> t;

    while (t--) {
        cin >> n;
        cout << ( (n % 2 == 0) ? n / 2 : -(n / 2 + 1) );
    }

    return 0;
}
