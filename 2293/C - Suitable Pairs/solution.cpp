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
 
        vector<int> a(n+1);
 
        for(int i=1; i<=n; i++){
            cin>>a[i];
        }
 
        vector<int> b(n);
        for(int i=0; i<n; i++){
            b[i]=a[i+1];
        }
 
        sort(b.begin(), b.end());
        b.erase(unique(b.begin(), b.end()), b.end());
 
        for(int i=1; i<=n; i++){
            a[i] = lower_bound(b.begin(), b.end(), a[i])-b.begin();
        }
 
        ll ans=0;
        vector<int> id(n+1);
        vector<vector<int>> pon(b.size());
        for(int i=1; i<=n; i++){
            id[i]=pon[a[i]].size();
            pon[a[i]].push_back(i);
        }
        vector<int> d(n+3, n+1);
        vector<int> l(b.size(), n+1);
 
        for(int i=n; i>0; i--){
            auto &pt=pon[a[i]];
            int upper=min(d[i+1], n);
            int up=upper_bound(pt.begin(), pt.end(), upper) - pt.begin();
 
            d[i]=min(d[i+1], l[a[i]]);
            ans+=max(0, up-(id[i]+1));
            l[a[i]]=i;
        }
 
        cout<<ans<<'
';
 
    }
 
    
 
    return 0;
}