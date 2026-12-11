#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    bool input;

    bool inputs[5][5];
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cin >> input;
            if (input == true) {
                cout << abs(2 - j) + abs(2 - i);
                return 0;
            }
        }
    }

    return 0;
}
