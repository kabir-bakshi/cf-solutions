#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    bool opinion;
    
    cin >> t;

    while (t--) {
        cin >> opinion;
        if (opinion) {
            cout << "HARD";
            return 0;
        }
    } cout << "EASY";

    return 0;
}
