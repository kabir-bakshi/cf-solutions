#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, k, n, w;

    // k = cost of 1st banana
    // n = initial no. of dollars he has
    // w = no. of bananas he wants

    // cin >> t;

    while (t--) {
        cin >> k >> n >> w;

        // So the cost is 1k + 2k + 3k + ... + wk = k(1 + 2 + 3 + ... + w) = k * w(w+1)/2. That is, k multiplied by the sum of natural numbers upto w.
        int total_cost = k * (w * (w + 1)) / 2;

        if (n <= total_cost) cout << total_cost - n;
        else cout << 0;
    }

    return 0;
}
