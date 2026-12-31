#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, number_of_found_letters = 0;
    string input, new_str;
    // cin >> t;

    while (t--) {
        cin >> input;
        for (char letter : input) {
            if  ((number_of_found_letters == 0 && letter == 'h') || 
                ( number_of_found_letters == 1 && letter == 'e') ||
                ((number_of_found_letters == 2 && letter == 'l') && (new_str[new_str.length() - 1] != 'l' || (new_str[new_str.length() - 1] == 'l' && new_str[new_str.length() - 2] != 'l'))) ||
                ( number_of_found_letters == 3 && letter == 'o')) {
                if (letter == 'l' && new_str[new_str.length() - 1] != 'l') number_of_found_letters--;
                new_str += letter;
                number_of_found_letters++;
            }
        } cout << ((new_str == "hello") ? "YES" : "NO");
    }

    return 0;
}
