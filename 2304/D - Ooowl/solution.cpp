#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int n,k;
        string s;
        cin>>n>>k>>s;
 
        vector<int> bwl(n+1, INT_MAX);
 
        int x = INT_MAX;
 
        for(int i=n-1; i>=0; i--){
            bwl[i] = bwl[i+1];
            if(x<INT_MAX){
                int cost;
                if(s[i]=='w'){
                    cost = 0;
                }
                else{
                    cost=1;
                }
                bwl[i] = min(bwl[i], cost+x);
            }
            int cost2;
            if(s[i]=='l'){
                cost2=0;
            }
            else{
                cost2=1;
            }
            x= min(x, cost2);
        }
 
        int po=0;
        int ans=0;
        for(int i=0; i<n-2; i++){
            if(s[i]=='o') po++;
 
            int d = k-bwl[i+1];
 
            if(d<0) continue;
 
            int oc = min(i+1, po+d);
            if(oc>=1){
                ans=max(ans, oc+2);
            }
        }
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}