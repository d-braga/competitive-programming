#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);
int t;
cin>>t;

while(t--){
    vi v(7);
    for(int i =0; i<7; i++){
        cin>>v[i];
    }
    sort(v.begin(), v.end());
    int sum=0;
    for(int i=0; i<6; i++){
        sum+=(-1)*v[i];
    }
    sum+=v[6];
    cout<<sum<<"\n";

}


}