#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, a, b, number_of_passengers = 0, maximum_number_of_passengers = 0;
    cin >> t;

    while (t--) {
        cin >> a >> b;

        number_of_passengers -= a; // "a" passengers exit
        number_of_passengers += b; // "b" passengers enter

        if (number_of_passengers > maximum_number_of_passengers) maximum_number_of_passengers = number_of_passengers;
    } cout << maximum_number_of_passengers;

    return 0;
}
