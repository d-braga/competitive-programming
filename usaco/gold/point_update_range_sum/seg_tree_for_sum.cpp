#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

struct segtree{ //funcao set e sum.
    vi sums;
    int tam=1;

    //struct só aceita atribuição e método. Não aceita função solta.

    void init(int n){
        while(tam<n){
        tam*=2;
        }
        sums.assign(2*tam-1, 0LL); // ao atribuir um inteiro, lembra de fazer o casting.
    }

    void set(int i, int v, int x, int lx, int rx){ //seta geral abaixo de x, tipo arvore binaria aqui
        if(rx-lx==1){
            sums[x]=v;
            return;
        }
        int m = (lx+rx)/2;
        if(i<m){
            set(i, v, 2*x+1, lx, m);
        }
        else{
            set(i, v, 2*x+2, m, rx);
        }
        sums[x] = sums[2*x+1] + sums[2*x+2];

    }

    void set(int i, int v){
        set(i, v, 0LL, 0LL, tam);
    }
    
    int sum(int l, int r, int x, int lx, int rx){
        if(l>=rx || r<=lx){
            return 0LL;
        }
        if(l<=lx && r>=rx){
            return sums[x];
        }
        int m =(lx+rx)/2;
        int s1=sum(l,r, 2*x+1, lx, m);
        int s2=sum(l, r, 2*x+2, m, rx);
        return s1+s2;
    }

    int sum(int l, int r){
        return sum(l, r, 0LL, 0LL, tam);
    }
};

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    segtree st;
    
    int n,m; cin>>n>>m;
    st.init(n);
    
    for(int i=0; i<n; i++){
        int v;
        cin>>v;
        st.set(i, v);
    }

    while(m--){
        int op; cin>>op;
        int a,b; cin>>a>>b;
        if(op==1){
            st.set(a,b);
        }
        else{
            cout<<st.sum(a,b)<<'\n';
        }
    }
    
}