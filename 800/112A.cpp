#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) {
        string first_string, second_string;
        cin >> first_string >> second_string;
        int result = 0;

        for (int i = 0; i < first_string.length(); i++) {
            int ascii_first_string_char = int(first_string[i]);
            int ascii_second_string_char = int(second_string[i]);

            if (ascii_first_string_char > 90) ascii_first_string_char -= 32;
            if (ascii_second_string_char > 90) ascii_second_string_char -= 32;

            if (ascii_first_string_char == ascii_second_string_char) {
                continue;
            } else if (ascii_first_string_char < ascii_second_string_char) {
                result = -1; break;
            } else {
                result = 1; break;
            }
        }
        cout << result;
    }

    return 0;
}
