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
 
        vector<vector<ll>> v = {{0,0}};
 
        ll k=0;
        ll parity = 0;
        for(ll i=0; i<n; i++){
            char x;
            cin>>x;
            if(x=='S'){
                k=-k;
                if(parity==1) parity = 0;
                else parity = 1;
            }
            else{
                ll y;
                cin>>y;
                k+=y;
            }
            v.push_back({parity, k});
        }
        sort(v.begin(), v.end());
 
 
        ll m=0;
        ll ans=0;
        for(int i=1; i<=n; i++){
            if(v[i]==v[i-1]){
                m++;
            }
            else{
                m=0;
            }
            ans+=m;
        }
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}