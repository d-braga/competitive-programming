#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>


struct segtree{
    int tam=1;
    vi sums;

    void init(int n){
        while(tam<n){
            tam*=2;
        }
        sums.assign(2*tam-1, 0);//lembrar do 2*tam-1!!!!!!
    }

    void set(int p, int v){
        set(p, v, 0LL, 0LL, tam);
    }

    void set(int p, int v, int x, int lx, int rx){
        if(rx-lx==1){
            sums[x]=v;
            return;
        }
        int m=(lx+rx)/2;
        if(p<m){ //aberto em rx por isso <.
            set(p,v,2*x+1, lx, m);
        } else{
            set(p,v,2*x+2, m,rx);
        }
        sums[x] = sums[2*x+1]+sums[2*x+2];
    }

    int sum(int l, int r){
        return sum(l, r, 0LL, 0LL, tam);
    }
    
    int sum(int l, int r, int x, int lx, int rx){
        if(l<=lx && rx<=r){
            return sums[x];
        }
        if(lx>=r || rx<=l){
            return 0;
        }
        int m=(lx+rx)/2;
        int m1 = sum(l,r,2*x+1, lx,m);
        int m2 = sum(l,r,2*x+2, m, rx);
        return m1+m2;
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
            cout<<st.sum(a-1, b)<<'\n'; //ele faz 1 indexado no problema.
        }
    }
    
    
}