#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n,m; cin>>n>>m;

    vi v(m,0);

    for(int i=0; i<n;i++){
        for(int j=0; j<m; j++){
            int a=0;
            cin>>a;
            if(v[j]<a){
                v[j]=a;
            }
        }
    }
    int sum=0;
    for(int i=0; i<m; i++){
        sum+=v[i];
    }

    cout<<sum;
    
}