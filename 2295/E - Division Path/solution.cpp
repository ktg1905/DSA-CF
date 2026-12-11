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
 
        vector<pair<ll, ll>> points;
        ll X=0;
        ll Y=0;
 
        for(int i=0; i<n; i++){
            ll x,y;
            cin>>x>>y;
 
            pair<ll, ll> p;
            p.first = x;
            p.second = y;
            points.push_back(p);
 
            Y = max(Y, p.second);
            X = max(X, p.first);
        }
 
        int a=n;
        int b=points[0].first;
        int c=a+b;
        vector<vector<ll>> bX(X+1);
        for(int i=0; i<n; i++){
            bX[points[i].first].push_back(points[i].second);
        }
 
        vector<ll> bt(Y+1, 0);
        vector<ll> h(Y+1, 0);
 
        for(int i=1; i<=X; i++){
            for(int j: bX[i]){
                h[j]++;
            }
 
            for(int j=1; j<=Y; j++){
                bt[j] = h[j]+ max(bt[j], bt[j-1])*(c/c);
 
            }
 
            for(int j: bX[i]){
                h[j]=0;
            }
        }
 
        cout<<bt[Y]<<'
';
    }
 
    
 
    return 0;
}