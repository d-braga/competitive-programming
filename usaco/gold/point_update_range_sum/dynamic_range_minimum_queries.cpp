#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>


struct segtree{
    int tam=1;
    vi mini;

    void init(int n){
        while(tam<n){
            tam*=2;
        }
        mini.assign(2*tam-1, LONG_LONG_MAX);//lembrar do 2*tam-1!!!!!!
    }

    void set(int p, int v){
        set(p, v, 0LL, 0LL, tam);
    }

    void set(int p, int v, int x, int lx, int rx){
        if(rx-lx==1){
            mini[x]=v;
            return;
        }
        int m=(lx+rx)/2;
        if(p<m){ //aberto em rx por isso <.
            set(p,v,2*x+1, lx, m);
        } else{
            set(p,v,2*x+2, m,rx);
        }
        mini[x] = min(mini[2*x+1],mini[2*x+2]);
    }

    
    int minimum(int l, int r, int x, int lx, int rx){
        if(l<=lx && rx<=r){
            return mini[x];
        }
        if(lx>=r || rx<=l){
            return LONG_LONG_MAX;
        }
        int m=(lx+rx)/2;
        int m1 = minimum(l,r,2*x+1, lx,m);
        int m2 = minimum(l,r,2*x+2, m, rx);
        return min(m1,m2);
    }
    
    int minimum(int l, int r){
        return minimum(l, r, 0LL, 0LL, tam);
    }


};

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    int n,q; cin>>n>>q;
    segtree st;
    st.init(n);
    for(int i=0;i<n; i++){
        int a;
        cin>>a;
        st.set(i, a);
    }
    while(q--){
        int op, a,b; cin>>op>>a>>b;
        if(op==1){
            st.set(a-1,b);
        } else{
            cout<<st.minimum(a-1, b)<<'\n'; //ele faz 1 indexado no problema.
        }
    }
    
    
}