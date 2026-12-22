#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n,0);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
 
        int maxm=-1;
        for(int i=0; i<n; i++){
            maxm=max(maxm, a[i]);
        }
 
        if(a[0]==maxm || a[n-1]==maxm){
            cout<<maxm-1<<'
';
        }
        else{
            cout<<maxm-2<<'
';
        }
    }
 
    
 
    return 0;
}