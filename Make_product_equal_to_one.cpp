#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

const long long INF = 1e18;

long long solve(int i, int sign, vector<long long>& a, vector<vector<long long>>& dp) {
    if (i == a.size()) return (sign == 1) ? 0 : INF;
    
    int s = (sign == 1);
    if (dp[i][s] != -1) return dp[i][s];

    long long c1 = abs(a[i] - 1) + solve(i + 1, sign, a, dp);
    long long c2 = abs(a[i] + 1) + solve(i + 1, -sign, a, dp);

    return dp[i][s] = min(c1, c2);
}

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    vector<vector<long long>> dp(n, vector<long long>(2, -1));
    cout << solve(0, 1, a, dp) << endl;

    return 0;
}
