#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, no_of_lowercase = 0, no_of_uppercase = 0; string word;
    // cin >> t;

    while (t--) {
        cin >> word;
        for(char letter : word) {
            if ((int) letter < 97) {
                no_of_uppercase++;
            } else no_of_lowercase++;
        }
        if (no_of_uppercase > no_of_lowercase) {
            for (int i = 0; i < word.length(); i++) {
                if ((int) word[i] > 95) word[i] = int(word[i]) - 32;
            }
        } else {
            for (int i = 0; i < word.length(); i++) {
                if ((int) word[i] < 95) word[i] = int(word[i]) + 32;
            }
        }
        cout << word;
    }

    return 0;
}
