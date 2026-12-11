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
 
        vector<int> a;
        for(int i=0; i<n; i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
 
        int ans=20;
        for(int i=0; i<n; i++){
            if(a[i]%3!=2){
                ans = min(ans, a[i]);
            }
        }
        if(ans==20){
            cout<<-1<<'
';
            continue;
        }
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}