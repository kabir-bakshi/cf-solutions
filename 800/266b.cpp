#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t, n; string queue;
    cin >> t >> n >> queue;
    
    while (n--) {
        for (int i = 0; i < queue.length() - 1; ++i) {
            if (queue[i] == 'B' && queue[i + 1] == 'G') {
                queue[i] = 'G';
                queue[i + 1] = 'B';
                ++i;
            }
        }
    } cout << queue;

    return 0;
}
