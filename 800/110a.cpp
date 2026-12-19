#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, number_of_lucky_digits = 0; string n;
    // cin >> t;

    while (t--) {
        cin >> n;
        for(char chr : n) {
            if (chr == '4' || chr == '7') number_of_lucky_digits++;
        }

        if (number_of_lucky_digits != 0 && (number_of_lucky_digits == 4 || number_of_lucky_digits == 7)) { 
            cout << "YES";
        } else {
          cout << "NO";
        }
    }

    return 0;
}
