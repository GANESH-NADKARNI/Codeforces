#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n, m;
    cin >> n >> m;
 
    int curr = 1;
    long long ans = 0;
 
    for (int i = 0; i < m; i++) {
        int a;
        cin >> a;
 
        if (a >= curr) {
            ans += a - curr;
        } else {
            ans += n - curr + a;
        }
 
        curr = a;
    }
 
    cout << ans << endl;
 
    return 0;
}