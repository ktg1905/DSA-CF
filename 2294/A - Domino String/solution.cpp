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
 
        char prev = s[0];
        int num=1;
        for(int i=1; i<n; i++){
            if(prev==s[i]){
                num++;
            }
            else{
                break;
            }
        }
        cout<<num<<'
';
    }
 
    
 
    return 0;
}