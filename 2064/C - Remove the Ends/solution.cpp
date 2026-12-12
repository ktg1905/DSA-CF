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
 
        vector<ll> a(n);
        for(ll i=0; i<n; i++){
            cin>>a[i];
        }
 
        vector<ll> pref_pos(n+1, 0);
        vector<ll> suff_neg(n+1, 0);
        
        for(int i=0; i<n; i++){
            pref_pos[i+1] = pref_pos[i] + (a[i] >= 0 ? a[i] : 0);
        }
 
        for(int i=n-1; i>=0; i--){
            suff_neg[i] = suff_neg[i+1] + (a[i] < 0 ? -a[i]: 0);
        }
 
        ll ans=0;
        for(int i=0; i<=n; i++){
            ans = max(ans, pref_pos[i]+suff_neg[i]);
        }
        cout<<ans<<'
';
 
 
    }
 
    
 
    return 0;
}