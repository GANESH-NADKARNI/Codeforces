#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    map<string, int> goals;
 
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        goals[s]++;
    }
 
    for (auto p : goals) {
        if (p.second > n / 2) {
            cout << p.first << endl;
            break;
        }
    }
 
    return 0;
}