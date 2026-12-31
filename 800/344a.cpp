#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, number_of_groups = 0; char last_magnetic_pole;
    cin >> t;

    while (t--) {
        char input_magnetic_pole;
        cin >> input_magnetic_pole >> input_magnetic_pole;
        if (input_magnetic_pole != last_magnetic_pole) {
            number_of_groups++;
            last_magnetic_pole = input_magnetic_pole;
        }
    } cout << number_of_groups;

    return 0;
}
