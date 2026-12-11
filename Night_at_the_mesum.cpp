#include <bits/stdc++.h>

using namespace std;

int solve(const string& s) {
    char cur = 'a';
    int ans = 0;

    for (char ch : s) {
        int diff = abs(ch - cur);
        ans += min(diff, 26 - diff);
        cur = ch;
    }

    return ans;
}

int main() {

    string s;
    if (cin >> s) {
        cout << solve(s) << "\n";
    }

    return 0;
}
