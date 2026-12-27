#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int operation(vector<char>& v) {
    for (size_t i = 0; i < v.size() - 1; ++i) {
        if (v[i] != 'B' && v[i + 1] != 'B') {
            v[i] = 'B';
            v.erase(v.begin() + i + 1);
        }
        if (v[i] != v[i + 1]) {
            // v[i] = 'B';
            v.erase(v.begin() + i + 1);
        }
    }
    for (size_t i = 0; i < v.size() - 1; ++i) {
        
    }
    if (std::ranges::contains(v, 'R')) return operation(v);
    else return v.size();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    size_t n;
    vector<char> candies;

    cin >> t;

    while (t--) {
        cin >> n;
        for (size_t i = 0; i < n; i++) {
            char chr;
            cin >> chr;
            candies.push_back(chr);
        }

        cout << operation(candies) << endl;
        candies.clear();
    }

    return 0;
}
