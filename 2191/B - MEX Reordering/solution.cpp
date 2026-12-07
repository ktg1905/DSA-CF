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
 
        vector<int> a;
        int num_0=0;
        int num_1=0;
        for(int i=0; i<n; i++){
            int x;
            cin>>x;
 
            a.push_back(x);
            if(x==0){
                num_0++;
            }
            if(x==1){
                num_1++;
            }
        }
 
        if(num_0==0){
            cout<<"NO"<<'
';
            continue;
        }
        if(num_0==1){
            cout<<"YES"<<'
';
            continue;
        }
 
        if(num_1==0){
            cout<<"NO"<<'
';
        }
        else{
            cout<<"YES"<<'
';
        }
        
 
    }
 
    
 
    return 0;
}