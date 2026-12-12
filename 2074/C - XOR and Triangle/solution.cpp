#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
ll num_bits(ll n){
    int cnt=0;
    while(n!=0){
        n=n/2;
        cnt++;
    }
    return cnt;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll x;
        cin>>x;
 
        ll tot = num_bits(x);
        if(x%(1<<(tot-1))==0){
            cout<<-1<<'
';
            continue;
        }
 
        ll y = (1<<(tot-1))-1;
        if((x^y)%(1<<(tot-1))==0){
            cout<<-1<<'
';
        }
        else{
            cout<<y<<'
';
        }
 
    }
 
    
 
    return 0;
}