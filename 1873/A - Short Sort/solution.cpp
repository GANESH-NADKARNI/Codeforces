#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        string s;
        cin >> s;
 
        if (s == "abc" || s == "acb" || s == "bac" || s == "cba")
            cout << "YES
";
        else
            cout << "NO
";
    }
 
    return 0;
}