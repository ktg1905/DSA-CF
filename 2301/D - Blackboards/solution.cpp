#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;
 
        vector<ll> b(m);
        vector<ll> a(n);
        vector<ll> pref_a(n+1, 0);
        vector<ll> pref_b(m+1, 0);
        ll ans=LLONG_MIN;
 
        for(ll i=0; i<n; i++){
            cin>>a[i];
        }
        for(ll i=0; i<m; i++){
            cin>>b[i];
        }
 
        sort(b.rbegin(), b.rend());
        sort(a.rbegin(), a.rend());
 
 
        for(ll i=0; i<m; i++){
            pref_b[i+1] = b[i]+pref_b[i];
        }
        for(ll i=0; i<n; i++){
            pref_a[i+1] = a[i]+pref_a[i];
        }
 
        for(ll i=1; i<=min(m,n); i++){
            ans = max(ans, 2*(pref_a[i]+pref_b[i])-min(a[i-1], b[i-1]));
 
            if(i<m){
                ans = max(ans, 2*(pref_a[i]+pref_b[i+1])-b[i]);
            }
            if(i<n){
                ans = max(2*(pref_a[i+1]+pref_b[i])-a[i], ans);
            }
        }
 
        cout<<ans<<'
';
 
    
 
 
    }
 
    
 
    return 0;
}