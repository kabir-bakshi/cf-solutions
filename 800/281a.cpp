#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1; string input_word;
    // cin >> t;

    while (t--) {
        cin >> input_word;
        input_word[0] = (int)input_word[0] > 90 ? (char)((int)input_word[0] - 32) : input_word[0];
        cout << input_word;
    }

    return 0;
}
