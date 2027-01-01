#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    int friend_took_from_i[t];

    for (int i = 0; i < t; ++i) {
        int friend_gave_to_i; cin >> friend_gave_to_i;
        friend_took_from_i[friend_gave_to_i - 1] = i + 1;
    }
    for (int frnd : friend_took_from_i) {
        cout << frnd << ' ';
    }

    return 0;
}
