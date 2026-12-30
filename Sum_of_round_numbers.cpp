#include <iostream>
#include <vector>

using namespace std;

vector<int> getRoundNumbers(int n) {
    vector<int> roundNumbers;
    int placeValue = 1;

    while (n > 0) {
        int digit = n % 10;
        if (digit != 0) {
            roundNumbers.push_back(digit * placeValue);
        }
        n /= 10;
        placeValue *= 10;
    }

    return roundNumbers;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<int> ans = getRoundNumbers(n);
        cout << ans.size() << '\n';
        for (int i = 0; i < (int)ans.size(); i++) {
            cout << ans[i] << (i + 1 == (int)ans.size() ? "" : " ");
        }
        cout << '\n';
    }

    return 0;
}
