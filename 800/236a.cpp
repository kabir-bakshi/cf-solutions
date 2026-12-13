#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1; string str, char_no_repeat;
    // cin >> t;

    while (t--) {
        cin >> str;
        for (char chr : str) {
            if (char_no_repeat.find(chr) == string::npos) char_no_repeat += chr;
        }
        char_no_repeat.length() % 2 == 0 ? cout << "CHAT WITH HER!" : cout << "IGNORE HIM!";
    }

    return 0;
}
