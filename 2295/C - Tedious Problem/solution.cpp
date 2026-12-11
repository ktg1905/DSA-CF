#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        ll n, x;
        cin>>n>>x;
 
        vector<ll> a;
        for(int i=0; i<n; i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
 
        ll f=0;
        string ans="-";
        for(ll i=1; i<n; i++){
            if(a[i]<a[i-1]){
                if(a[i]*x>=a[i-1] && a[i]+x>=a[i-1]){
                    if(a[i]*x >= a[i]+x){
                        ans+='+';
                        a[i] = a[i]+x;
                    }
                    else{
                        ans+='*';
                        a[i] = a[i]*x;
                    }
                }
                else if(a[i]*x>=a[i-1] && a[i]+x<a[i-1]){
                    ans+='*';
                    a[i]=a[i]*x;
                }
                else if(a[i]*x<a[i-1] && a[i]+x>=a[i-1]){
                    ans+='+';
                    a[i]=a[i]+x;
                }
                else{
                    f=1;
                    break;
                }
            }
            else{
                ans+='-';
            }
        }
 
        if(f==1){
            cout<<-1<<'
';
        }
        else{
            cout<<ans<<'
';
        }
    }
 
    
 
    return 0;
}