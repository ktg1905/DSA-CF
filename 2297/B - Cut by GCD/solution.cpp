#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
 
        if(a==b){
            cout<<-1<<'
';
            continue;
        }
 
        ll g = gcd(a,b);
        a=a/g;
        b=b/g;
 
        set<ll> prime;
        for(ll i=2; i*i<=a; i++){
            if(a%i==0){
                prime.insert(i);
                while( a%i==0){
                    a/=i;
                }
            }
        }
        if(a>1){
            prime.insert(a);
        }
        for(ll i=2; i*i<=b; i++){
            if(b%i==0){
                prime.insert(i);
                while(b%i==0){
                    b/=i;
                }
            }
        }
        if(b>1){
            prime.insert(b);
        }
 
        ll ans=LLONG_MAX;
        for(auto p: prime){
            ll t_g=g;
            ll temp=p;
            while(t_g % p == 0){
                t_g /= p;
                temp*=p;
            }
 
            ans=min(ans, temp);
        }
 
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}