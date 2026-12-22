#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1; string sitution;
    // cin >> t;

    while (t--) {
        cin >> sitution;
        // if situaion has seven consecutive ones or seven zeroes, then print yes else no
        (sitution.contains("1111111") || sitution.contains("0000000")) ? cout << "YES" : cout << "NO";
    }

    return 0;
}
