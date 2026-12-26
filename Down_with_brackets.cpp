#include <iostream>
#include <string>

using namespace std;

string solve(const string& s) {
    int balance = 0;
    int zero_count = 0;
    
    for (char c : s) {
        if (c == '(') {
            balance++;
        } else {
            balance--;
        }
        
        if (balance == 0) {
            zero_count++;
        }
    }
    
    if (zero_count > 1) {
        return "YES";
    }
    return "NO";
}

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            string s;
            cin >> s;
            cout << solve(s) <<endl;
        }
    }
    
    return 0;
}
