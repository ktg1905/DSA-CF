#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll n, x;
        cin>>n>>x;
 
        vector<ll> a(n);
        for(ll i=0; i<n; i++){
            cin>>a[i];
        }
 
        vector<ll> c(n);
 
        ll maxm=-1;
        vector<ll> pref_max(n);
        for(ll i=0; i<n; i++){
            maxm=max(maxm, a[i]);
            pref_max[i]=maxm;
        }
 
 
        ll sum=0;
        for(ll i=0; i<n; i++){
            sum+=pref_max[i];
            ll t1=sum+max(pref_max[i], x);
 
            ll t2= sum+x;
            for(ll j=0; j<=i; j++){
                if(x>pref_max[j]){
                    t2+=x-pref_max[j];
                }
            }
 
            cout<<max(t1, t2)<<" ";
        }
        cout<<'
';
    }
 
    
 
    return 0;
}