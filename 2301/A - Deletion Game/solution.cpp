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
 
        vector<int> a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
 
        int ans=0;
        for(int i=n-1; i>0; i--){
            for(int j=i-1; j>=0; j--){
                int f=0;
                for(int k=j; k>=0; k--){
                    if(a[k]+a[j]==a[i]){
                        f=1;
                        ans++;
                        break;
                    }
                }
                if(f==1) break;
            }
        }
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}