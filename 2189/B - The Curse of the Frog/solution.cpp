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
        vector<ll> b(n);
        vector<ll> c(n);
        for(int i=0; i<n; i++){
            cin>>a[i]>>b[i]>>c[i];
        }
 
        ll free=0;
        for(int i=0; i<n; i++){
            free+=(b[i]-1)*a[i];
        }
        if(free >= x){
            cout<<0<<'
';
            continue;
        }
 
        ll M=-1;
        for(int i=0; i<n; i++){
            M=max(M, a[i]*b[i]-c[i]);
        }
 
        if(M<=0){
            cout<<-1<<'
';
            continue;
        }
        ll ans = (x-free)/M + ((x-free)%M ? 1: 0);
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}