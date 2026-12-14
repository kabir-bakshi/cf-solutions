#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;
int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1; string input_sum_string; int number_of_123[3] = {0, 0, 0};
    // cin >> t;

    while (t--) {
        cin >> input_sum_string;

        for (char chr : input_sum_string) {
            if (chr != '+') number_of_123[(int)chr - (int)'0' - 1] += 1;
        }

        for (int i = 0; i < input_sum_string.length(); i += 2) {
            if (number_of_123[0] != 0) {
                input_sum_string[i] = '1';
                number_of_123[0] -= 1;

            } else if (number_of_123[1] != 0) {
                input_sum_string[i] = '2';
                number_of_123[1] -= 1;

            } else if (number_of_123[2] != 0) {
                input_sum_string[i] = '3';
                number_of_123[2] -= 1;
            }
        }

        cout << input_sum_string;
    }

    return 0;
}
