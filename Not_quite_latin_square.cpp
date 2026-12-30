#include <iostream>
#include <vector>
#include <string>

using namespace std;

char solve(vector<string>& grid) {
    for (int i = 0; i < 3; i++) {
        bool hasQ = false;
        int sum = 0;
        
        for (int j = 0; j < 3; j++) {
            if (grid[i][j] == '?') {
                hasQ = true;
            } else {
                sum += grid[i][j];
            }
        }
        
        if (hasQ) {
            return (char)(198 - sum);
        }
    }
    return ' ';
}

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        vector<string> grid(3);
        for (int i = 0; i < 3; i++) {
            cin >> grid[i];
        }
        
        cout << solve(grid) << "\n";
    }
    
    return 0;
}
