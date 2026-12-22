#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s, t;
    cin >> s >> t;

    if (s.length() != t.length()) {
        cout << "NO"; return 0;
    }

    for (int i = 0; i < s.length(); i++) {
        if (s[i] != t[t.length() - i - 1]) {
            s = ""; break;
        }
    } (s == "") ? cout << "NO" : cout << "YES";

    return 0;
}
