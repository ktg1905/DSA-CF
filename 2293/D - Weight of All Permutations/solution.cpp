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
        ll n;
        cin>>n;
 
        vector<ll> a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
        sort(a.begin(), a.end());
 
        ll k=1;
        for(ll i=2; i<n; i++){
            k=k*i%MOD;
        }
 
 
        ll sqr=0;
        ll q=1;
        for(int i=1; i<n; i++){
            if(a[i-1]==a[i]){
                q++;
            }
            else{
                sqr+=q*q;
                q=1;
            }
        }
        sqr+=q*q;
        sqr=sqr%MOD;
 
        ll n_sqr=n*n%MOD;
        ll p = ((n_sqr-sqr)%MOD+MOD)%MOD;
 
        ll ans = (k*n%MOD + k*p%MOD)%MOD;
 
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}