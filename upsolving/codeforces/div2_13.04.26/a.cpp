#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

void solve(){

    int n; cin>>n;
    vi v(n);
    for(int i=0; i<n; i++){
        int a;
        cin>>v[i];
    }
    sort(v.begin(), v.end());
    reverse(v.begin(), v.end());
    for(int i=0; i<n-1; i++){
        if(v[i]==v[i+1]){
            cout<<-1<<'\n';
            return;
        }
    }

    for(int i=0; i<n;i++){
        cout<<v[i]<< ' ';
    }
    cout<<'\n';
    
    
    
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        solve();
    }
}