#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using s  = short;

int main() {
    // Fast I/O
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1; int sure_problems = 0; bool surety[3];
    cin >> t;
    while (t--) {
        cin >> surety[0] >> surety[1] >> surety[2];
        if (surety[0] + surety[1] + surety[2] > 1) sure_problems++;
    }
    cout << sure_problems;

    return 0;
}
