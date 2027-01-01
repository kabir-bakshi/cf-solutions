#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

void nth_num (ll start, ll n) { cout << start + (n - 1) * 2; }

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr)           ;

    ll k, n      ;
    cin >> k >> n;

    if (k % 2 == 0) {
        if (  n <= k / 2  ) nth_num(      1, n      );
        else                nth_num(  2, n - k / 2  );
    } else {
        if (n <= k / 2 + 1) nth_num(      1, n      );
        else                nth_num(2, n - k / 2 - 1);
    }

    return 0;
}
