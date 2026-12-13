#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;


ll smallest_multiplier_that_yeilds_greater_than_b(ll a, ll b) {
    return b % a == 0 ? b / a : b / a + 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    ll n, m, a;
    cin >> m >> n >> a;

    while (t--) {
        cout << smallest_multiplier_that_yeilds_greater_than_b(a, m) * smallest_multiplier_that_yeilds_greater_than_b(a, n);
    }

    return 0;
}
