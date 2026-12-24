#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        string s;
        cin >> s;
 
        string target = "codeforces";
        int cnt = 0;
 
        for (int i = 0; i < 10; i++) {
            if (s[i] != target[i]) {
                cnt++;
            }
        }
 
        cout << cnt << endl;
    }
 
    return 0;
}