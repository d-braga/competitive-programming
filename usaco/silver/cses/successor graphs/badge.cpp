#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    vi sucessor(n+1);
    for(int i=1; i<=n; i++){
        cin>>sucessor[i];
    }

    for(int i=1; i<=n; i++){
        int a=sucessor[i], b = sucessor[sucessor[i]];
        while(a!=b){
            a = sucessor[a];
            b = sucessor[sucessor[b]];
        }
        a = i;
        while(a!=b){
            a = sucessor[a];
            b=sucessor[b];
        }
        cout<<a<<' ';
    }
    
    
    
}