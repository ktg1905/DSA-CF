#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int n,m,x,y;
        cin>>n>>m>>x>>y;
 
        if(x==1 || x==n || y==1 || y==m){
            cout<<"Alice"<<'
';
        }
        else if((n*m) % 2 == 0){
            cout<<"Alice"<<'
';
        }
        else{
            cout<<"Bob"<<'
';
        }
 
    }
 
    
 
    return 0;
}