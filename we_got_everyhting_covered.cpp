#include <bits/stdc++.h>
 
using namespace std;
 
string solve(int n, int k) {
    string block;
    for (int i = 0; i < k; i++) {
        block.push_back(char('a' + i));
    }
 
    string ans;
    for (int i = 0; i < n; i++) {
        ans += block;
    }
 
    return ans;
}
 
int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            int n, k;
            cin >> n >> k;
            cout << solve(n, k) << endl;
        }
    }
 
    return 0;
}