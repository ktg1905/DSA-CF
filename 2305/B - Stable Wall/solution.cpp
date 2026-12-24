#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
 
        vector<pair<int, string>> l(n);
 
        for(int i=0; i<n; i++){
            string x;
            cin>>x;
            int num=0;
            for(char c: x){
                if(c=='#') num++;
            }
            l[i].first=num;
            l[i].second=x;
        }
 
        sort(l.begin(), l.end(), [](const auto& a, const auto& b){
            return a.first > b.first;
        });
 
        int f=0;
        for(int i=0; i<n-1; i++){
            for(int j=0; j<l[i].second.size(); j++){
                if(l[i+1].second[j]=='#' && l[i].second[j]=='.'){
                    cout<<"NO"<<'
';
                    f=1;
                    break;
                }
            }
            if(f) break;
        }
        if(f) continue;
        cout<<"YES"<<'
';
    }
 
    
 
    return 0;
}