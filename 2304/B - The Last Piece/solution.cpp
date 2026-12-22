#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
 
        ll ans=1;
        if(s[s.size()-1]=='L'){
            cout<<-1<<'
';
            continue;
        }
        for(int i=s.size()-1; i>=0; i--){
            if(s[i]=='S'){
                ans = (ll)2*ans+(ll)1;
            }
            else{
                ans++;
            }
        }
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}