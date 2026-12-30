#include <iostream>
#include <string>

using namespace std;

string convert(string s) {
    int h = (s[0] - '0') * 10 + (s[1] - '0');
    string am_pm = "AM";

    if (h == 0) {
        h = 12;
    } else if (h == 12) {
        am_pm = "PM";
    } else if (h > 12) {
        h = h - 12;
        am_pm = "PM";
    }

    string res = "";
    if (h < 10) {
        res += '0';
    }
    res += to_string(h) + ":" + s[3] + s[4] + " " + am_pm;
    return res;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;
        cout << convert(s) << "\n";
    }

    return 0;
}
