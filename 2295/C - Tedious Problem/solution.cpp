#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin >> t;
 
    while(t--){
        int n;
 
        long long x;
 
        cin >> n >> x;
 
        vector<long long> a(n);
 
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
 
 
        long long prev = 0;
        string ans = "";
 
        for(int i = 0; i < n; i++){
            long long best = LLONG_MAX;
            char op = '+';
 
            if(a[i] >= prev){
                best = a[i];
                op = '-';
            }
            if(a[i] + x >= prev && a[i] + x < best ){
                best = a[i]+ x;
                op = '+';
            }
            if(a[i] * x >= prev && a[i] * x < best ){
                best = a[i] * x;
                op = '*';
            }
 
            if(best == LLONG_MAX){
                ans = "-1";
                break;
            }
 
            prev = best;
            ans += op;
        }
        cout<< ans << '
';
        
    }
    return 0;
}