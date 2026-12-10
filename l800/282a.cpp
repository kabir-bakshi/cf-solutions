#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, x = 0; string statement;
    cin >> t;

    while (t--) {
        cin >> statement;
        statement[1] == '+' ? x++ : x--;
    }
    cout << x;

    return 0;
}
