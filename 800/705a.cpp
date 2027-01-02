#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    for (int i = 0; i < t; ++i) cout << "I " << ((i % 2 == 0) ? "hate " : "love ") << ((i != t - 1) ? "that " : "it");

    return 0;
}
