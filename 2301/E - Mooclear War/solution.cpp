#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;
 
        vector<ll> a(n);
        for(ll i=0; i<n; i++){
            cin>>a[i];
        }
 
        vector<vector<ll>> adj(n);
        for(ll i=0; i<m; i++){
            ll u, v;
            cin>>u>>v;
            adj[u-1].push_back(v-1);
            adj[v-1].push_back(u-1);
        }
 
        ll maxm=-1;
        for(int i=0; i<n; i++){
            maxm=max(maxm, a[i]);
        }
 
        vector<ll> ord(n);
        iota(ord.begin(), ord.end(), 0);
        sort(ord.begin(), ord.end(), [&](int x, int y){ return a[x] > a[y]; });
 
        vector<ll> cur;
        vector<char> een(n,0);
        
        int dn=0;
        int p=0;
        while(p<n && a[ord[p]]==maxm){
            een[ord[p]]=1;
            cur.push_back(ord[p++]);
        }
        
        ll ay=0;
        while(true){
            dn+=cur.size();
            if(dn==n) break;
            vector<ll> next;
 
            if(cur.size()==0){
                while(!een[ord[p]]) p++;
                ay = maxm - a[ord[p]] -1;
            }
 
            while(p<n && maxm-a[ord[p]] <=ay+1){
                int v = ord[p++];
                if(een[v] && maxm-a[v]==ay+1){
                    next.push_back(v);
                }
            }
 
            for(int u: cur){
                for(int v: adj[u]){
                    if(!een[v]){
                        een[v]=1;
                        if(maxm-a[v]<=ay+1){
                            next.push_back(v);
                        }
                    }
                }
            }
 
            cur = move(next);
            ay++;
        }
 
        cout<<ay<<'
';
        
 
    }
 
    
 
    return 0;
}