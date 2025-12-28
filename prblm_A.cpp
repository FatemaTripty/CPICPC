
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        // Check if "YY" exists in the string
        if (s.find("YY") != string::npos) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
        }
    }

    return 0;
}
