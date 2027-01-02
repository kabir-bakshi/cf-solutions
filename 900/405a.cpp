#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1; vector<int> number_of_cubes;
    cin >> t;

    while (t--) {
        int input;
        cin >> input;

        number_of_cubes.push_back(input);
    }
    std::ranges::sort(number_of_cubes);
    for (int num : number_of_cubes) cout << num << ' ';

    return 0;
}
