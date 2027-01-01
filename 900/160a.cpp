#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, half_value = 0;
    cin >> t;

    vector<int> coins(t);

    while (t--) {
        int coin_value;
        cin >> coin_value;

        coins.push_back(coin_value);
        half_value += coin_value; // add all values for now, half it later.
    }
    half_value /= 2;

    std::ranges::sort(coins, std::ranges::greater{});
    for (int i = 0; i < coins.size(); ++i) {
        half_value -= coins[i];

        if (half_value < 0) {
            cout << i + 1;
            break;
        }
    }

    return 0;
}
