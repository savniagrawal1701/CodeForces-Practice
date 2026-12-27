#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

long long solve(int n, vector<long long>& a) {
    long long maxi = 0;
    for (int i = 0; i < n - 1; i++) {
        maxi = max(maxi, a[i] * a[i + 1]);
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
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        cout << solve(n, a) <<endl;
    }
    return 0;
}
