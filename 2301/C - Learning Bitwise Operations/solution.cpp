#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
 
        vector<int> a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
 
        int ans=0;
        vector<vector<int>> ang = {{0,n}};
 
        for(int b=19; b>=0; b--){
            vector<vector<int>> n_ang;
            int f=0;
            vector<int> akup=a;
 
            for(auto vect: ang){
                auto it = partition(a.begin() + vect[0], a.begin() + vect[1], [&](int x){
                    return ((x >> b) & 1) == 0;
                });
 
                int id = static_cast<int>(it-a.begin());
                if (id - vect[0] >= k) {
                    n_ang.push_back({vect[0], id});
                    f = true;
                }
                if (vect[1] - id >= k) {
                    n_ang.push_back({id, vect[1]});
                    f = true;
                }
            }
 
            if(f==1){
                ang.swap(n_ang);
            }
            else{
                a.swap(akup);
                ans|=(1<<b);
            }
        }
 
        cout<<ans<<'
';
    }
 
    
 
    return 0;
}