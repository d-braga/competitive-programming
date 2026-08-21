#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i =0; i<n;i++){
        cin>>v[i];
    }
    int cont=0;
    for(int i=1; i<n; i++){
        if(v[i-1]>v[i]){
            cont+=v[i-1]-v[i];
            v[i]=v[i-1];
        }
    }
    cout<<cont;
}