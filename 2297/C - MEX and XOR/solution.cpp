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
 
        if(n==1){
            cout<<1<<'
';
            continue;
        }
        if(n%4==0){
            cout<<1<<'
';
        }
        else if(n%4==3){
            cout<<0<<'
';
        }
        else{
            cout<<2<<'
';
        }
    }
 
    
 
    return 0;
}