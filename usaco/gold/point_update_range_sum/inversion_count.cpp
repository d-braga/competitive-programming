#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>

using namespace std;
using namespace __gnu_pbds;

typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> indexed_set;


#define int long long
#define pb push_back
#define vi vector<int>

void solve(){
    int n; cin>>n;
    indexed_set s;
    int sum=0;
    vi a(n); 
    for(int i=0; i<n; i++){
        int b; cin>>b;
        s.insert(-b);
        sum+=s.order_of_key(-b);
    }

    cout<<sum<<'\n';
    
    
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        solve();
    }

}