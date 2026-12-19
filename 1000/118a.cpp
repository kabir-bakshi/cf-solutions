#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1; string input, vowels = "aoyeui";
    // cin >> t;

    while (t--) {
        cin >> input;
        for(int i = 0; i < input.length(); i++) {
            if ((int) input[i] < 95) input[i] = (int) input[i] + 32;
            if (vowels.contains(input[i])) continue;

            cout << "." << input[i];
        }
    }

    return 0;
}
