#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, n; string input_string;
    // cin >> t;

    while (t--) {
        cin >> n >> input_string;
        n = 0;
        for (int i = 1; i < input_string.length(); i++) {
            if (input_string[i-1] == input_string[i]) {
                input_string.erase(i, 1); n++; i--;
            }
        } cout << n;
    }

    return 0;
}
