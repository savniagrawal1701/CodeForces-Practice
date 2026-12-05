#include <bits/stdc++.h>

using namespace std;

string solve(int n, string s) {
    for (char& c : s) {
        c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
    }
    string ans;
    for (int i = 0; i < n; i++) {
        if (ans.empty() || s[i] != ans.back()) {
            ans.push_back(s[i]);
        }
    }
    return ans == "meow" ? "YES" : "NO";
}

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            int n;
            string s;
            cin >> n >> s;
            cout << solve(n, s) << "\n";
        }
    }

    return 0;
}