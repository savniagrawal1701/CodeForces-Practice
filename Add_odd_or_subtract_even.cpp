#include <bits/stdc++.h>

using namespace std;

int solve(long long a, long long b) {
    if (a == b) return 0;
    long long d = llabs(a - b);
    bool even_diff = (d % 2 == 0);

    if (even_diff && a > b) return 1;
    if (even_diff && a < b) return 2;
    if (!even_diff && a < b) return 1;
    if (!even_diff && a > b) return 2;

    return 0;
}

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            long long a, b;
            cin >> a >> b;
            cout << solve(a, b) << "\n";
        }
    }

    return 0;
}