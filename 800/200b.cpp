#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1; float input_fraction_total = 0;
    cin >> t;

    for (int i = 0; i < t; ++i) {
        float p; cin >> p;
        input_fraction_total += p / 100;
    } cout << fixed << setprecision(5) << input_fraction_total / t * 100;

    return 0;
}
