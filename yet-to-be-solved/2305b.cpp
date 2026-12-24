#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, n, m;
    cin >> t;

    while (t--) {
        cin >> n >> m;
        string wall[n];
        for (int i = 0; i < n; i++) {
            cin >> wall[i];
        }
        
        bool is_stable = true;
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < m; j++) {
                if (wall[i][j] == '.') wall[i][j] = '#';
                else wall[i][j] = '.';
            }
            cout << "..........................................." << endl;
            cout << wall[i] << endl;
            cout << wall[i + 1] << endl;
            if (wall[i] == wall[i + 1]) {
                is_stable = false;
                break;
            }
        }
        is_stable ? cout << "YES" << endl : cout << "NO" << endl;
    }

    return 0;
}
