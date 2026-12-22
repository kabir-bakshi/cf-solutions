#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, h, res;
    cin >> t >> h;
    res = t;

    while (t--) {
        int each_height;
        cin >> each_height;

        if (each_height > h) res++;
    } cout << res;

    return 0;
}
