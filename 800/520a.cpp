#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1; string input;
    cin >> t >> input;

    if (input.length() < 26) {
        cout << "NO"; return 0;
    }

    string alphabets = "abcdefghijklmnopqrstuvwxyz";
    for (int i = 0; i < input.length(); ++i) {
        if ((int) input[i] < 95) input[i] = (char) (int) input[i] + 32;
    }
    for (char chr : alphabets) {
        if (!input.contains(chr)) {
            cout << "NO"; return 0;
        }
    }
    cout << "YES";

    return 0;
}
