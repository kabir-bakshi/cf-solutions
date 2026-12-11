#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n = 1, k, number_of_advancers = 0;
    cin >> n >> k;
    
    int scores[n];
    
    for (int i = 0; i < n; i++) {
        cin >> scores[i];
        if (scores[i] > 0 && (i < k - 1 || scores[i] == scores[k - 1])) number_of_advancers++;
    }
    cout << number_of_advancers;

    return 0;
}
