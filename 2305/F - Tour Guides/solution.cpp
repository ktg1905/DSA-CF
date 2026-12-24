#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
 
        priority_queue<ll, vector<ll>, greater<>> pq;
 
        ll ans=0;
        ll rest=0;
 
        for(ll i=1; i<=n; i++){
            ll k;
            cin>>k;
            ll end_pos=i+k-1;
            pq.push((k<<32) | (end_pos & 0xffffffffLL));
 
            while(!pq.empty() && (pq.top()& 0xffffffffLL) < i){
                pq.pop();
            }
            if(!pq.empty() && (pq.top() >> 32) <=i-rest){
                rest=i; 
                ans++;
            }
        }
 
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}