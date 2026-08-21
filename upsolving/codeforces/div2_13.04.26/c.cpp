#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

int is_prime(int n){
    for(int i=2; i<=sqrt(n); i++){
        if(n%i==0){
            return i;
        }
    }
    return -1;
}

void solve(){
    int p,q; cin>>p>>q;
    int l = 2*(2*q+p)+1;
    int u = is_prime(l);
    if(u==-1){
        cout<<-1<<'\n';
    }
    else{
        for(int i=2; i<=sqrt(l); i++){
            if(l%i==0){
                int h = l/i;
                int m = (i-1)/2;
                int n = (h-1)/2;
                int j = m*n+min(m,n);
                if(q<=j){
                    cout<<m<<' '<<n<<'\n';
                    return;
                }
            }
        }
        cout<<-1<<'\n';
    }
    
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        solve();
    }

}