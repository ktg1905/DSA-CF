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
        vector<ll> a(n,0);
 
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
 
        ll d1=LLONG_MAX;
        ll d0=0;
        ll d2=LLONG_MAX;
        if(n>=2){
            d2=0;
        }
 
        for(int i=1; i<n; ++i){
            ll nd0=LLONG_MAX;
            ll nd1=LLONG_MAX;
            ll nd2=LLONG_MAX;
 
            if(d0<LLONG_MAX){
                nd0=min(nd0, d0+llabs(a[i]-a[i-1]));
            }
            if(d1<LLONG_MAX){
                nd0=min(nd0, d1+llabs(a[i]-a[i-2]));
            }
            if(d2<LLONG_MAX){
                nd1=min(nd1, d2+llabs(a[i]-a[i-1]));
            }
 
            if (i+1 <n) {
                if (d0 < LLONG_MAX){
                    nd2 = min(nd2, d0 + llabs(a[i+1]-a[i-1]));
                }
                if (d1 < LLONG_MAX){
                    nd2 = min(nd2, d1 + llabs(a[i+1] - a[i-2]));
                }
            }
 
            d0=nd0;
            d1=nd1;
            d2=nd2;
        }
 
        cout<<min(d0, d1)<<'
';
    }
 
    
 
    return 0;
}