#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin >> t;
 
    while(t--){
        int n;
        cin >> n;
 
        string s;
        cin >>s;
        
        long long trez = 0;
        int tp = -1;
        int cnt = 0;
 
        for(int i = 0;i < n; i++){
            int axis = (s[i] == 'L' || s[i] == 'R')? 0 : 1;
 
            if(axis == tp){
                if((s[i] == 'L' && s[i-1] == 'R' )||
                   (s[i] == 'R' && s[i-1] == 'L' )||
                   (s[i] == 'U' && s[i-1] == 'D' )||
                   (s[i] == 'D' && s[i-1] == 'U' )){
                    trez += cnt;
                   }
 
                   cnt++;
            }
 
            else{
                tp = axis;
                cnt = 1;
            }
        }
 
        cout<< trez <<'
';
    }   
    return 0;
}