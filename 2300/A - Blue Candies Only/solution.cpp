#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int n;
        string s;
        cin>>n>>s;
 
        int ans=n;
        int temp=0;
        if(s[0]=='R') temp++;
 
        for(int i=1; i<n; i++){
            if(s[i]=='R'){
                temp++;
            }
            else if(s[i]=='B'){
                ans= ans -(temp/2+(temp%2));
                temp=0;
            }
        }
        ans= ans-temp/2-(temp%2);
 
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}