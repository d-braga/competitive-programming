#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    int n;
    cin>>n;
    int ans=1, div=5, zeros=0;
    while(ans>0){
        ans=n/div;
        zeros+=ans;
        div*=5;
    }
    cout<<zeros;
}