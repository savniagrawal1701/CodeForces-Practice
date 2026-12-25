#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

long long solve(int n, vector<long long>& a) {
    sort(a.begin(), a.end());
    long long maxi = 0;
    for (int i = 0; i < n; i += 2) {
        maxi = max(maxi, a[i + 1] - a[i]);
    }
    return maxi;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        cout << solve(n, a) << "\n";
    }
    return 0;
}
