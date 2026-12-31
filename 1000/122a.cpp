#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, lucky_numbers[] = {777, 774, 747, 744, 477, 474, 447, 444, 77, 74, 47, 44, 7, 4};
    // cin >> t;

    while (t--) {
        int n;
        cin >> n;
        for (int num : lucky_numbers) {
            if (n % num == 0) {
                cout << "YES";
                return 0;
            }
        } cout << "NO";
    }

    return 0;
}
