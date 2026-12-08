#include <bits/stdc++.h>

using namespace std;

int solve(int a, int b, int c) {
    int diff = abs(a - b);
    if (diff == 0) {
        return 0;
    }
    return (diff + c - 1) / c;
}

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            int a, b, c;
            cin >> a >> b >> c;
            cout << solve(a, b, c) << "\n";
        }
    }

    return 0;
}