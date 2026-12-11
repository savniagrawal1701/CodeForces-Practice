#include <bits/stdc++.h>

using namespace std;

long long solve(long long m, long long a, long long b, long long c) {
    long long r1 = min(m, a);
    long long r2 = min(m, b);
    long long rem = (m - r1) + (m - r2);
    long long any = min(c, rem);
    return r1 + r2 + any;
}

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            long long m, a, b, c;
            cin >> m >> a >> b >> c;
            cout << solve(m, a, b, c) << "\n";
        }
    }

    return 0;
}
