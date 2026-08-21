#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    int ans=1;
    int n;
    cin>>n;

    while(n--){
        ans = ans*2%(1000000000+7);
    }

    cout<<ans;

}