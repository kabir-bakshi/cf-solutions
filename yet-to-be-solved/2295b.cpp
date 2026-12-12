#include <bits/stdc++.h>
#include <string>

using namespace std;

using ll = long long;
using ld = long double;

int index_of_biggest_element(int arr[], int n) {
    int max = -1, index = 0;
    for(int i = 0; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
            index = i;
        }
    }
    return index;
}
int total_distance_for_safaya(int arr[], int distance_for_now = 0) {
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1, n;
    cin >> t;

    while (t--) {
        cin >> n;
        int box[n];
        for (int i = 0; i < n; i++) {
            cin >> box[i];
        }
        cout << index_of_biggest_element(box, n);
    }

    return 0;
}
