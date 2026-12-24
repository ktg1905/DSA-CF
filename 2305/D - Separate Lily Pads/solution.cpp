#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
ll max_power(ll k){
    ll cnt=0;
    while(k!=0){
        if(k%2==0){
            k=k/2;
            cnt++;
        }
        else{
            break;
        }
    }
    return cnt;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
 
        map<ll, ll> mp;
 
        for(ll i=0; i<n; i++){
            ll x;
            cin>>x;
            mp[x]++;
        }
 
        ll ans=0;
        while(!mp.empty()){
            ll cnt = mp.begin()->second;
            ll k = mp.begin()->first;
            mp.erase(mp.begin());
 
            if(k==1<<30){
                ans+=cnt*(cnt-1)/2;
                break;
            }
 
            if(cnt<=1){
                continue;
            }
            ans+=cnt-1;
            ll p =max_power(k);
            mp[k+(1<<p)]+=cnt-1;
        }
 
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}