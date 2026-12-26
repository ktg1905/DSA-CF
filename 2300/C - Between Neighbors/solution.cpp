#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int binsrch(int left, int right, vector<int>& a, int x){
    if(a[right]==x) return right;
    if(a[left]==x) return left;
 
    int low=(a[left]<x);
    while(right-left > 1){
        int mid = left+(right-left)/2;
        if(a[mid]==x) return mid;
        if((a[mid]<x)==low){
            left = mid;
        }
        else right=mid;
    }
    return left;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
 
        set<vector<int>> st;
        vector<int> a(n+1);
 
        for(int i=1; i<=n; i++){
            cin>>a[i];
            st.insert({a[i],i});
        }
 
        for(int k=0; k<q; k++){
            int num;
            cin>>num;
 
            if(num==1){
                int idx, val;
                cin>>idx>>val;
 
                st.erase({a[idx], idx});
                a[idx]=val;
                st.insert({a[idx], idx});
            }
            else{
                int x;
                cin>>x;
 
                auto it1=*st.begin();
                auto it2=*st.rbegin();
                int minm = it1[0];
                int i1 = it1[1];
                int maxm = it2[0];
                int i2 = it2[1];
 
                if(x > maxm){
                    cout<<-1<<'
';
                    continue;
                }
                if(x < minm){
                    cout<<-1<<'
';
                    continue;
                }
 
                int left = min(i1,i2);
                int right = max(i1,i2);
                int f=0;
 
                f = binsrch(left, right, a, x);
                cout<<min(f, n-1)<<'
';
            }
 
        }
    }
 
    
 
    return 0;
}