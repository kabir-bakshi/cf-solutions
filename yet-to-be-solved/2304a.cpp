#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

void duel(vector<int>& a, int idx1, int idx2) {
    if (a[idx1] < a[idx2]) {
        a[idx2] -= 1;
        a.erase(a.begin() + idx1);
    } else {
        a[idx1] -= 1;
        a.erase(a.begin() + idx2);
    }
}
int fight (vector<int>& strengths) {
    if (strengths.size() == 1) {
        return strengths[0];
    }

    int least_strength_index = min_element(strengths.begin(), strengths.end()) - strengths.begin();
    if (least_strength_index == 0) {
        duel(strengths, 0, 1);
    } else if (least_strength_index == strengths.size() - 1) {
        duel(strengths, strengths.size() - 2, strengths.size() - 1);
    } else if (strengths[least_strength_index - 1] <= strengths[least_strength_index + 1]) {
        duel(strengths, least_strength_index - 1, least_strength_index);
    }
    else {
        duel(strengths, least_strength_index, least_strength_index + 1);
    }
    return fight(strengths);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, n;
    cin >> t;

    while (t--) {
        vector<int> strengths;
        cin >> n;

        while(n--) {
            int each_strength;
            cin >> each_strength;
            strengths.push_back(each_strength);
        }
        cout << fight(strengths) << endl;


    }

    return 0;
}
