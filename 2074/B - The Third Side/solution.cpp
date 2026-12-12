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
 
        ll ans=0;
        for(ll i=0; i<n; i++){
            ll x;
            cin>>x;
            ans+=x;
        }
 
        ans = ans-(n-1);
        cout<<ans<<'
';
 
    }
 
    
 
    return 0;
}