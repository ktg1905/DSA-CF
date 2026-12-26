#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll n,m,l1,r1,l2,r2;
        cin>>n>>m>>l1>>r1>>l2>>r2;
 
        int f=0;
        if(l1<l2){
            if(n<=l1) f=0;
            else f=1;
        }
        else if(l1>l2){
            f=0;
        }
        else{
            if(n-m<=l1) f=0;
            else f=1;
        }
 
        if(f){
            cout<<"Fish"<<'
';
        }
        else{
            cout<<"Cat"<<'
';
        }
    }
 
    
 
    return 0;
}