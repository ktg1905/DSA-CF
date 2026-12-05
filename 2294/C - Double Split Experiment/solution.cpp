#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
 
        vector<ll> b;
        b.push_back(0);
        for(int i=1; i<=n; i++){
            int x;
            cin>>x;
 
            b.push_back(b[i-1]+x);
        }
 
    
        map<ll, ll> mp;  
 
        ll sum = b[n];
 
        mp[b[1]]++;
        ll ans = 0;
 
        for (int i=2; i<=n-1; i++) {
            ll y1 = b[i];
            ll y2 = sum+1-y1;
 
            if (y2 == 0){
                if(y1 == 0){
                    ans += (i-1);
                }
 
            } 
            
            else if (y1%y2 == 0) {
                ll l = y1/y2;
                auto it = mp.find(l);
 
                if (it != mp.end()){
                    ans += it->second;
                }
            }
            mp[y1]++;
        }
        cout<<ans<<'
';
    }
    return 0;
}