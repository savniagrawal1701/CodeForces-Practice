#include <iostream>
#include <string>

using namespace std;

int solve(string s) {
    int n = s.size();
    int l = -1;
    int r = -1;
    int cnt = 0;
    int i = 0;
    int j = n - 1;

    while (i <= j && (l == -1 || r == -1)) {
        if (l == -1) {
            if (s[i] == '1') l = i;
            else i++;
        }
        if (r == -1) {
            if (s[j] == '1') r = j;
            else j--;
        }
    }

    if (l == -1) return 0;

    for (int k = l; k < r; k++) {
        if (s[k] == '0') {
            cnt++;
        }
    }
    return cnt;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        cout << solve(s) << "\n";
    }

    return 0;
}
