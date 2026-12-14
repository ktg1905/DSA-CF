#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
 
        if(k>n+1){
            cout<<"NO"<<'
';
            continue;
        }
 
        if(k==1){
            cout<<"YES"<<'
';
            cout<<1<<'
';
            ll ans=(ll)1<<n;
            cout<<ans<<'
';
            continue;
        }
 
        cout<<"YES"<<'
';
        cout<<k<<'
';
        ll x = n-k+1;
 
        cout<<((ll)1<<x)<<" ";
        for(int i=1; i<k; i++){
            cout<<3*((ll)1<<(x+i-1))<<" ";
        }
        cout<<'
';
    }
 
    
 
    return 0;
}