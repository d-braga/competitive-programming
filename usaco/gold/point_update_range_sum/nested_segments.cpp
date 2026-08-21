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
        sums.assign(2*tam-1, 0); //vetor somas tem isso de elementos devido à ser árvore.
    }

    void set(int v, int k, int x, int lx, int rx){
        if(rx-lx==1){
            sums[x] = k;
            return; //lembra de retornar, oxi.
        }
        int m=(lx+rx)/2;
        if(v<m){
            set(v,k,2*x+1, lx,m);
        }
        else{
            set(v,k,2*x+2, m,rx);
        }
        sums[x] = sums[2*x+1]+sums[2*x+2];

    }

    void set(int v, int k){
        set(v, k, 0, 0, tam);
    }

    int sum(int l, int r, int x, int lx, int rx){
        if(l<=lx && r>=rx){
            return sums[x];
        }
        if(r<=lx || l>=rx){
            return 0;
        }
        int m=(lx+rx)/2;
        int s1 = sum(l,r, 2*x+1, lx, m);
        int s2= sum(l,r, 2*x+2, m,rx);
        return s1+s2;

    }

    int sum(int l, int r){
        return sum(l, r, 0, 0, tam);
    }


};

signed main(){
    int n; cin>>n;
    vector<int> index(n,-1);
    segtree st;
    vi nested(n);
    st.init(2*n);
    for(int i=0; i<2*n; i++){
        int a; cin>>a;
        if(index[a-1]==-1){
            index[a-1]=i;
        }
        else{
            nested[a-1] = st.sum(index[a-1], i);
            st.set(index[a-1], 1);
        }
    }

    for(int i=0; i<n; i++){
        cout<< nested[i]<<' ';
    }
    
    
    
}