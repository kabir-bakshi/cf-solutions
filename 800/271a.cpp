#include <bits/stdc++.h>
#include <string>
using namespace std;

using ll = long long;
using ld = long double;

bool is_distinct(string y) {
    string check_string = "";
    for(char digit : y) {
        if (!check_string.contains(digit)) check_string += digit;
    }
    return check_string.length() < 4 ? false : true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, y;
    // cin >> t;

    while (t--) {
        cin >> y;
        while (++y) {
            if (is_distinct(to_string(y))) {
                cout << y; break;
            };
        }
    }

    return 0;
}
