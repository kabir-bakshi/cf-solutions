#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, n, locker, ans = -1;

    cin >> t;

    while (t--) {
        cin >> n;
        while (n--) {
            cin >> locker;
            if ((locker == 1 || locker % 3 == 0 || (locker - 1) % 3 == 0) && 
                (ans == -1 || locker < ans)) {
                ans = locker;
            }
        }
        cout << ans << endl;
        ans = -1;
    }

    return 0;
}
