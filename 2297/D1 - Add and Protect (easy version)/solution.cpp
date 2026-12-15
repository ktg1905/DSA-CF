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
 
        vector<ll> a(n);
        for(ll i=0; i<n; i++){
            cin>>a[i];
        }
        ll k = m*n-n;
        ll gd = gcd(m, n-1);
 
        ll sum=0;
        for(ll i=0; i<n; i++){
            sum+=a[i];
        }
 
        ll temp = (k-sum)%gd + gd;
        cout<<k-(temp%gd)<<'
';
    }
 
    
 
    return 0;
}