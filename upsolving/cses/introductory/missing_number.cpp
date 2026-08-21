#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    int n; 
    cin>>n;
    vector<bool> v(n);

    for(int i=0; i<n-1; i++){
        int aux;
        cin>>aux;
        v[aux-1]=true;
    }
    int missing; // cuidado para não colocar dentro de um loop que vira variável local
    for(int i=0; i<n; i++){
        if(v[i]==false){
            missing = i+1;
            break;
        }
    }
    cout<< missing;
}