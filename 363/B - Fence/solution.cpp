#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n, k;
    cin >> n >> k;
 
    vector<int> h(n);
    int sum = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> h[i];
 
        if (i < k) {
            sum += h[i];
        }
    }
 
    int mn = sum;
    int ans = 1;
 
    for (int i = k; i < n; i++) {
        sum += h[i] - h[i - k];
 
        if (sum < mn) {
            mn = sum;
            ans = i - k + 2;
        }
    }
 
    cout << ans << endl;
 
    return 0;
}