#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    int t;
    cin>>t;
    while(t--){
        int y, x;
        cin>>y>>x;
        if(x>=y){
            if(x%2==0){
                cout<<(x-1)*(x-1)+1+(y-1)<<'\n';
            }
            else{
                cout<<(x)*(x)-(y-1)<<'\n';
            }
        }
        else{
            if(y%2==0){
                cout<<y*y-(x-1)<<'\n';
            }
            else{
                cout<<(y-1)*(y-1)+1+(x-1)<<'\n';
            }
        }
    }
}