#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define m (int)(1e9+7)

int exp(int a, int n){
    if(n==0){
        return 1;
    }
    if(n%2==0){
        int b= exp(a, n/2)%m;
        return (b*b)%m;
    } else{
        int e= (n-1)/2;
        int b = exp(a,e)%m;
        return (b*b*a)%m;
    }

}

int inv(int a){
    return (exp(a, m-2))%m;
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;

    int sum = n*(n+1)/4;

    if(n*(n+1)%4!=0){
        cout<<0;
        return 0;
    }

    vi dp(sum*2+1);

    // for(int i=1; i<=n; i++){
    //     dp[i]=1;
    // }

    dp[0]=1;

    for(int j=1; j<=n; j++){
    for(int i=sum; i>=0; i--){
            if(i-j>=0){
                dp[i]+=dp[i-j];
                dp[i]%=m;
            }
        }
    }


    cout<<(dp[sum]*inv(2))%m;
    
    
    
    
}