#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

int mex(vector<int> v){
    sort(v.begin(), v.end());
    int mex=0, i=0;
    while(mex==v[i] && i<v.size()){
        mex+=1;
        i+=1;
    }
    return mex;
}

signed main(){
    int n;
    cin>>n;
    vector<vector<int>> v(n, vector<int>(1));
    for(int i=0; i<n; i++){
        v[i][0]=i;
    }
    for(int i=0;i<n;i++){
        for(int j=1; j<n; j++){
            vector<int> coluna, linha = v[i];
            for(int l=0; l<i; l++){
                coluna.pb(v[l][j]);
            }
            linha.insert(linha.end(), coluna.begin(), coluna.end());
            int m = mex(linha);
            v[i].pb(m);
        }
    }
    for(int i=0; i<n;i++){
        for(int j=0; j<n; j++){
            cout<<v[i][j]<<' ';
        }
        cout<<'\n';
    }



}