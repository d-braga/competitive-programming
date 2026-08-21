#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

vector<string> gray_code(int n){
    vector<string> v;
    if(n==1){
        v.pb("0");
        v.pb("1");
        return v;
    }
    v = gray_code(n-1);
    for(int i=0; i<v.size(); i++){
        v[i] = "0"+v[i];
    }
    for(int i=v.size()-1; i>=0; i--){
        string aux = v[i];
        aux[0] = '1';
        v.pb(aux);
    }
    return v;
}

signed main(){
    int n;
    cin>>n;
    vector<string> resp = gray_code(n);

    for(int i=0; i<resp.size(); i++){
        cout<<resp[i]<<'\n';
    }
}