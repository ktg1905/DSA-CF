#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int dp[105][55];
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        memset(dp, -1 ,sizeof(dp));
        int x,y,m;
        cin>>x>>y>>m;
        string s;
        cin>>s;
 
 
        dp[x][0]=x+y;
        int ans = x+y;
        for(int i=0; i<m; i++){
            for(int j=0; j<=100; j++){
                if(dp[j][i]!=-1){
                    if(s[i]=='+'){
                        if(j>0){
                            dp[j-1][i+1] = max(dp[j-1][i+1], dp[j][i]);
                        }
 
                        if(dp[j][i] > j){
                            dp[j][i+1] = max(dp[j][i+1], dp[j][i]+1);
                        }
                    }
                    if(s[i]=='-'){
                        if(j>0){
                            dp[j-1][i+1] = max(dp[j-1][i+1], dp[j][i]-1);
                        }
                        if(dp[j][i]>j){
                            dp[j+1][i+1] = max(dp[j+1][i+1], dp[j][i]);
                        }
                    }
                    ans = max(ans, dp[j][i]);
                }
            }
        }
 
        for(int j=0; j<=100; j++){
            ans = max(ans, dp[j][m]);
        }
 
       
        cout<<ans<<'
';
 
    }
 
    
 
    return 0;
}