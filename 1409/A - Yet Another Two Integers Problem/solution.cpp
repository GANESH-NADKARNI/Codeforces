#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,ans = 0;
        cin>>a>>b;
        a = abs(a-b);
        
        ans = a/10;
        ans += (a%10?1:0);
        
        cout<<ans<<endl;
    }
    return 0;
}