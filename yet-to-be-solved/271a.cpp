#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    string y;

    cin >> t;

    while (t--) {
        cin >> y;
        while (true) {
            y = to_string(stoi(y) + 1);
            for(char digit : y) {
                string year = y;
                erase(year, digit);

                if (year.contains(digit)) continue;
                else cout << y;
            }
        }
    }

    return 0;
}
