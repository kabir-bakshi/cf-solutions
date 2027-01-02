#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 4, input; vector<int> colors;
    // cin >> t;

    while (t--) {
        cin >> input;
        if (!std::ranges::contains(colors, input)) colors.push_back(input);
    } cout << 4 - colors.size();

    return 0;
}
