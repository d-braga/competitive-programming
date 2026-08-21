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
        sums.assign(2*tam-1, 0);
    }

    void set(int p, int v){
        set(p, v, 0, 0, tam);
    }

    void set(int p, int v, int x, int lx, int rx){
        if(rx-lx==1){
            sums[x]+=v; //aumentar, não setar.
            return;
        }
        int m=(lx+rx)/2;
        if(p<m){
            set(p,v,2*x+1, lx, m);
        }
        else{
            set(p, v, 2*x+2, m, rx);
        }

        sums[x] = sums[2*x+1]+sums[2*x+2];
    }

    int sum(int l, int r){
        return sum(l, r, 0, 0, tam);
    }

    int sum(int l, int r, int x, int lx, int rx){
        if(l<=lx && rx<=r){
            return sums[x];
        }
        if(lx>=r || rx<=l){
            return 0;
        }

        int m=(lx+rx)/2;
        int s1 = sum(l,r,2*x+1, lx,m);
        int s2 = sum(l, r, 2*x+2, m, rx);
        return s1+s2;
    }

};

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,q; cin>>n>>q;

    segtree st;
    st.init(n);

    int a; cin>>a;
    st.set(0, a);
    int b;

    for(int i=1; i<n; i++){
        cin>>b;
        int dif = b-a;
        st.set(i, dif);
        a=b;
    }

    while(q--){
        int op;
        cin>>op;
        if(op==1){
            int k,l,u; cin>>k>>l>>u;
            st.set(k-1, u);
            if(l<n){ //é importante ter ctz na seg tree que não tô mexendo out of bounds. Pode dar BO. Sempre se preocupar com isso pra não levar WA á toa.
                st.set(l,-u);
            }
            // st.set(l,-u);
        }
        else{
            int k; cin>>k;
            cout<<st.sum(0,k)<<'\n';
        }
    }
    
    
    
}