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
    int n;
    cin>>n;
    vi v(n);
    for(int i=0; i<n; i++){
        cin>>v[i];
    }
    int sum=0;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            sum = max(sum, v[i]^v[j]);
        }
    }

    cout<<sum;
    cout<<endl;

    
}


}