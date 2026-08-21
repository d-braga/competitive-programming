#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin>>n;

    vi a(n+1), b(n+1);

    for(int i=1; i<n+1; i++){
        int x;
        cin>>x;
        a[x] = i;
    }
    for(int i=1; i<n+1; i++){
        int x;
        cin>>x;
        int y = a[x];
        b[i]=y;
    }

    vi dp(n+1, 1000001);
    dp[0]=-1000001;

    for(int i=1; i<n+1; i++){
        auto it = lower_bound(dp.begin(), dp.end(), b[i]);
        dp[it-dp.begin()] = b[i];
    }

    int c=0;
    for(int i=1; i<dp.size(); i++){
        if(dp[i]==1000001){
            break;
        }
        c++;
    }

    cout<<c;

    

}