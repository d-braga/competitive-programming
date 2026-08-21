#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;

    vi h(n+5);

    for(int i=1; i<n+1; i++){
        cin>>h[i];
    }
    
    vi costs(n+5, 1e9+1);

    costs[1]=0;
    for(int i=1; i<n; i++){
        costs[i+1]=min(costs[i]+abs(h[i+1]-h[i]), costs[i+1]); 
        costs[i+2]= min(costs[i]+abs(h[i+2]-h[i]),costs[i+2]);
    }

    cout<<costs[n];
    
}