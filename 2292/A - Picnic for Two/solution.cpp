#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int l, a, b;
        cin>>l>>a>>b;
 
        set<int> st1;
        set<int> st2;
 
        int k1=0;
        int k2=0;
        while(true){
            if(st1.find((k1*a)%l)==st1.end()){
                st1.insert((k1*a)%l);
                k1++;
            }
            else{
                break;
            }
        }
        while(true){
            if(st2.find((k2*b)%l)==st2.end()){
                st2.insert((k2*b)%l);
                k2++;
            }
            else{
                break;
            }
        }
 
        set<int> final;
        set_intersection(st1.begin(), st1.end(), st2.begin(), st2.end(), inserter(final, final.begin()));
 
        cout<<final.size()<<'
';
    }
 
    
 
    return 0;
}