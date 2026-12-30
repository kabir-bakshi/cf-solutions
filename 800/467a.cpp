#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, p, q, number_of_available_rooms = 0;
    cin >> t;

    while (t--) {
        cin >> p >> q;
        if (p + 2 <= q) number_of_available_rooms++;
    } cout << number_of_available_rooms;

    return 0;
}
