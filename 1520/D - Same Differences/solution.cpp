#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        map<int, int> freq;
        long long ans = 0;
 
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
 
            int key = x - i;
 
            ans += freq[key];
            freq[key]++;
        }
 
        cout << ans << '
';
    }
 
    return 0;
}