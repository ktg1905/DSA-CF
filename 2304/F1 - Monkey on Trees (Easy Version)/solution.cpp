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
 
        vector<ll> sum;
        for(ll i=0; i<n; i++){
            ll x,h;
            cin>>x>>h;
            sum.push_back(x+h);
        }
 
        
        int f=0;
        ll m = sum[0];
        for(ll i=1; i<n; i++){
            if(m+1 == sum[i]){
                m=sum[i];
                if(m==sum[n-1]){
                    cout<<sum[n-1]-sum[0]<<'
';
                    f=1;
                    break;
                }
            }
        }
        if(sum[0]>=sum[n-1]){
            cout<<0<<'
';
            continue;
        }
        if(f==1){
            continue;
        }
        else{
            cout<<-1<<'
';
        }
 
 
 
 
    }
 
    
 
    return 0;
}