#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
 
        string s;
        cin>>s;
 
        int run=0;
        int length=1;
 
        for(int i=1; i<=n; i++){
            if(s[i]==s[i-1]){
                length++;
            }
            else{
                if(length>=2){
                    run++;
                }
                length=1;
            }
        }
 
        if(length>=2){
            run++;
        }
        cout<<run<<'
';
 
    }
 
    
 
    return 0;
}