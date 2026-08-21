#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);

    int n; cin>>n;
    vi arr(n);
    for(int i=0; i<n; i++) cin>>arr[i];

    vi dp(n+1, 1000000001);

    dp[0]=-1000000001;

    for(int i=0; i<n; i++){
        auto it = lower_bound(dp.begin(), dp.end(), arr[i]);
        dp[it-dp.begin()] = arr[i];
    }
    int count=0;
    for(int i=1; i<dp.size(); i++){
        if(dp[i] == 1000000001){
            break;
        }
        count++;
    }

    cout<<count;
    
    
    
}