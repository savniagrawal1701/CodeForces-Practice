#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& height, int n, int k) {
    int l = 0, r = 0;
    int sum = 0;
    int mini = INT_MAX;
    int ans = 0;

    while (r < n) {
        sum += height[r];

        if (r - l + 1 == k) {
            if (sum < mini) {
                mini = sum;
                ans = l;
            }
            sum -= height[l];
            l++;
        }
        r++;
    }

    return ans + 1;
}

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> height(n);
    for (int i = 0; i < n; i++) {
        cin >> height[i];
    }

    cout << solve(height, n, k) << "\n";
    return 0;
}
