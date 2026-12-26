#include <bits/stdc++.h>
using namespace std;
 
 
int main() {
  
  int t;
  cin >> t;
  while (t--) {
    int n;
    string s;
 
    cin>>n>>s;
 
    int candy = n;
 
    for(int i=0;i<n;i++){
        if(s[i] == 'R'){
            candy--;
 
            if(i+1<n && s[i+1] == 'R' ){
                i++;
            }
        }
    }
 
    cout << candy <<'
';
  }
  return 0;
}