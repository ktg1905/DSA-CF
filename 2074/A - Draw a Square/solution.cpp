#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int l, r, d, u;
        cin>>l>>r>>d>>u;
 
        if(l==r && r==d && d==u){
            cout<<"yes"<<'
';
        }
        else{
            cout<<"no"<<'
';
        }
    }
 
    
 
    return 0;
}