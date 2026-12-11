#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
 
        string s;
        cin>>s;
 
        vector<ll> dir;
 
        for(int i=0; i<n; i++){
            if(s[i]=='R'){
                dir.push_back(1);
            }
            else if(s[i]=='L'){
                dir.push_back(0);
            }
            else if(s[i]=='D'){
                dir.push_back(2);
            }
            else{
                dir.push_back(3);
            }
        }
 
        int q=0;
        ll ans=0;
        
        for(int i=1; i<n; i++){
            int sa=0;
            if(dir[i]/2 == dir[i-1]/2){
                sa=1;
            } 
            int rev=0;
            if(sa && dir[i]!=dir[i-1]){
                rev=1;
            }
 
            if(rev==1){
                ans+=i-q;
            }
            if(sa==0){
                q=i;
            }
        }
 
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}