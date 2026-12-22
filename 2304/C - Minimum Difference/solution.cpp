#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int n, s;
        cin>>n>>s;
 
        if(s<n*(n+1)/2){
            cout<<-1<<'
';
            continue;
        }
 
        vector<int> a(n,0);
        for(int i=0; i<n; i++){
            a[i]=i+1;
        }
 
        int x = s-n*(n+1)/2;
 
        int y = x/n;
        for(int i=0; i<n; i++){
            a[i]+=y;
        }
 
        int rem = x%n;
        for(int i=n-1; i>=n-rem; i--){
            a[i]++;
        }
 
        for(int i=0; i<n; i++){
            cout<<a[i]<<" ";
        }
        cout<<'
';
    }
 
    
 
    return 0;
}