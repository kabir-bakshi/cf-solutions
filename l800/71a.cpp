#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

int main() {
    // Fast I/O
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t; // Comment out this line for single-test-case problems
    while (t--) {
        string word;
        cin >> word;

        word.length() > 10 ? cout << word[0] << to_string(word.length() - 2) << word[word.length() - 1] << endl
                           : cout << word << endl;
    }

    return 0;
}
