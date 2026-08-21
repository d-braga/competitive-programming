#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define mod (int)(1e9+7)

int exp(int a, int e){
    if(e==0){
        return 1;
    }
    int metade = exp(a,e/2);
    int quadrado = (metade*metade)%mod;
    if(e%2==0){
        return quadrado;
    } else{
        return (quadrado*a)%mod;
    }
}


signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    int n, q; cin>>n>>q;
    vi x(q+1);
    for(int i=1; i<q+1; i++){
        int a; cin>>a;
        x[i] = a;
    }
    
    int soma=0;
    for(int i=1; i<=q; i++){
        soma = ((soma+exp(exp(2, i), 1000000005)*x[i])%mod)%mod;
    }

    vi resp(n+1);
    resp[1] = soma;

    for(int i=1; i<q+1; i++){
        soma = (((soma*2)%mod-x[i])%mod+mod)%mod;
        resp[x[i]] = (resp[x[i]]+(soma*exp(2,1000000005))%mod)%mod;
    }

    for(int i=1; i<n+1; i++){
        cout<<resp[i]<<'\n';
    }

    
}