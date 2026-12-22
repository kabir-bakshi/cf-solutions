#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, A = 0, D = 0;
    cin >> t;

    while (t--) {
        char x;
        cin >> x;

        (x == 'A') ? A++ : D++;
    }
    (A == D) ? cout << "Friendship" : (A > D) ? cout << "Anton" : cout << "Danik";

    return 0;
}
