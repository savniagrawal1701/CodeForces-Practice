#include <bits/stdc++.h>

using namespace std;

int solve(int n, const vector<int>& a) {
    int cnt0 = 0;
    for (int x : a) {
        if (x == 0) cnt0++;
    }

    if (cnt0 < 2) return -1;

    int ans = 0;
    if (a[0] != 0) ans++;
    if (a[n - 1] != 0) ans++;

    return ans;
}

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            int n;
            cin >> n;
            vector<int> a(n);
            for (int i = 0; i < n; i++) {
                cin >> a[i];
            }
            cout << solve(n, a) << "\n";
        }
    }

    return 0;
}