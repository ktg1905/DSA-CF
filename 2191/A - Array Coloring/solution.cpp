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
        for(int i=0; i<n; i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
 
        int par1 = a[0]%2;
        int par2 = a[1]%2;
 
        int flag=0;
        for(int i=0; i<n; i++){
            if(i%2==0 && a[i]%2!=par1){
                flag=1;
                break;
            }
            if(i%2!=0 && a[i]%2!=par2){
                flag=1;
                break;
            }
        }
        if(flag==1){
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