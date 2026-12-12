#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
ll points(ll x, ll ri, ll xi){
    ll a = sqrtl(ri*ri - (x-xi)*(x-xi));
    
    return 2*a+1;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;
 
        vector<ll> x(n);
        for(ll i=0; i<n; i++){
            cin>>x[i];
        }
        vector<ll> r(n);
        for(ll i=0; i<n; i++){
            cin>>r[i];
        }
 
        map<ll, ll> mp;
        for(ll i=0; i<n; i++){
            for(ll j=x[i]-r[i]; j<=x[i]+r[i]; j++){
                ll pts = points(j, r[i], x[i]);
                if(mp.find(j)!=mp.end()){
                    mp[j]=max(mp[j], pts);
                }
                else{
                    mp[j]=pts;
                }
            }
        }
 
        ll sum=0;
        for(auto it: mp){
            sum+=it.second;
        }
        cout<<sum<<'
';
 
 
    }
 
    
 
    return 0;
}