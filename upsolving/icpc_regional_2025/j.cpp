#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    vi v(4);

    for(int i=0; i<10; i++){
        int a; cin>>a;
        a-=1;
        if(v[a]==0){
            v[a]=1;
        }
    }
    int c=0;
    for(int a:v){
        if(a==0){
            c++;
        }
    }

    cout<<c;

    
}