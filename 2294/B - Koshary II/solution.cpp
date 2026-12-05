#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll x,k;
        cin>>x>>k;
 
        ll p = (k+1)/2;
        ll q = k/2;
 
        ll minm = p+q*2;
        ll maxm = p*3+q*2;
 
        if(x<=maxm && x>=minm){
            cout<<"YES"<<'
';
        }
        else{
            cout<<"NO"<<'
';
        }
 
    }
 
    
 
    return 0;
}