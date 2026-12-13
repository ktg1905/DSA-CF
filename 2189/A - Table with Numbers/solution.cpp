#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int n,h,l;
        cin>>n>>h>>l;
 
        vector<int> a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
 
        sort(a.begin(), a.end());
 
        int idx=n-1;
        while(idx>=0 && a[idx]>max(h,l)){
            idx--;
        }
 
        if(idx==-1 || idx==0){
            cout<<0<<'
';
            continue;
        }
 
        int idx1=0;
        while(idx1<n && a[idx1]<=min(h,l)){
            idx1++;
        }
        idx1--;
 
        int pair=0;
        int left=0;
        int right=idx;
 
        while(left<right && left<=idx1){
            pair++;
            left++;
            right--;
        }
 
        //cout<<idx<<" "<<idx1<<'
';
 
        cout<<pair<<'
';
 
 
    }
 
    
 
    return 0;
}