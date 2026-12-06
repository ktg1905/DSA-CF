#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int x;
        cin>>x;
 
        int ans=x;
 
        int moves = 0;
        for(int i=2; i<=x; i++){
            moves = i-1;
 
            int damage=0;
            int k=i;
            while(damage < x){
                damage+=k;
                k--;
                moves++;
            }
 
            ans = min(moves, ans);
        }
 
        cout<<ans<<'
';
 
    }
 
    
 
    return 0;
}