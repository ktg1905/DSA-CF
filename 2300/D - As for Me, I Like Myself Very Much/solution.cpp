#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
const ll MOD = 998244353;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;
 
        vector<ll> b(n);
        for(ll i=0; i<n; i++){
            cin>>b[i];
        }
 
        ll ans=1;
        for(ll i=1; i<=n; i++){
            ans = ((ans%MOD)*(min(1+m-b[i-1], i)%MOD))%MOD;
        }
        cout<<ans%MOD<<'
';
    }
 
    
 
    return 0;
}