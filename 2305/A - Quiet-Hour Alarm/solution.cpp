#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
 
        int time=a;
        if(a>=l && a<=r){
            time=r+1;
        }
        for(int i=1; i<k; i++){
            if(time+d>=l && time+d<=r){
                time=r+1;
            }
            else{
                time+=d;
            }
        }
        cout<<time<<'
';
    }
 
    
 
    return 0;
}