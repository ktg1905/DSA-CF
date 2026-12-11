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
 
        vector<ll> p;
        for(ll i=0; i<n; i++){
            ll x;
            cin>>x;
 
            p.push_back(x);
        }
 
        vector<ll> b(n+1);
        for(ll i=0; i<n; i++){
            b[p[i]]=i+1;
        }
 
        ll ans=0;
        ll curr=1;
 
        for(ll i=n; i>=1; --i){
            ans+=llabs(b[i]-curr);
            curr=b[i];
        }
 
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}