#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

void solve(){
    int n,m; cin>>n>>m;
    vi a(n);
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    int max=1;
    int aux=1;
    for(int i=0; i<n-1; i++){
        if(a[i+1]==a[i]){
            aux+=1;
        }
        else{
            if(max<aux){
                max=aux;
            }
            aux=1;
        }
    }
    if(max<aux){
        max=aux;
    }
    if(m>max){
        cout<<"YES\n";
    }
    else{
        cout<<"no\n";
    }
    
    
}

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        solve();
    }

}