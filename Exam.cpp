#include <bits/stdc++.h>

using namespace std;

int solve(int n, int k) {
    if (k >= 3 * n) {
        return 0;
    }
    return 3 * n - k;
}

int main() {;

    int n, k;
    if (cin >> n >> k) {
        cout << solve(n, k) << "\n";
    }

    return 0;
}