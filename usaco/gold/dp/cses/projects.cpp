#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

struct segtree{
    int tam=1; //não esquece de inicializar.
    vi M;

    void init(int n){
        while(tam<n){
            tam*=2;
        }
        M.assign(2*tam+1, 0);
    }

    void set(int v, int p){
        return set(v, p, 0, 0, tam);
    }

    void set(int v, int p, int x, int l, int r){
        if(l==r-1){
            M[x] = max(v, M[x]);
            return;
        }
        int m = (l+r)/2;
        if(p<m){
            set(v, p, 2*x+1, l, m);
        } else{
            set(v, p, 2*x+2, m, r);
        }

        M[x] = max(M[2*x+1], M[2*x+2]);
    }

    int maximo(int l, int r){
        return maximo(l, r, 0, 0, tam);
    }

    int maximo(int l, int r, int x, int lx, int rx){
        if(l<=lx && rx<=r){
            return M[x];
        }

        if(rx<=l || lx>=r){
            return 0;
        }

        int m=(lx+rx)/2;

        int a = maximo(l,r, 2*x+1,lx, m);
        int b = maximo(l, r, 2*x+2, m, rx);

        return max(a,b);
    }
};

int coord(int a, vi &compressed){
    auto it = lower_bound(compressed.begin(), compressed.end(), a);
    return it-compressed.begin();
}


bool compare(const vi &a, const vi &b){
    if(a[1]<b[1]){
        return true;
    }

    return false;
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n; cin>>n; 

    segtree st;
    
    vector<vi> proj(n, vi(3));
    
    for(int i=0; i<n; i++){
        cin>>proj[i][0]>>proj[i][1]>>proj[i][2];
    }
    
    vi comp;
    
    for(int i=0; i<n; i++){
        comp.pb(proj[i][0]);
        comp.pb(proj[i][1]);
    }
    
    sort(comp.begin(), comp.end());
    
    comp.erase(unique(comp.begin(), comp.end()), comp.end());
    
    sort(proj.begin(), proj.end(), compare);
    
    st.init(comp.size()); //a seg tree não guarda o numero de projetos, mas datas

    // for(int i=0; i<n; i++){
    //     cout<<proj[i][0]<<' '<<proj[i][1]<< ' ';
    // }
    // cout<<endl;

    for(int i=0; i<n; i++){
        auto p = proj[i];
        int inicio = coord(p[0], comp), fim = coord(p[1], comp);
        
        int m = st.maximo(0, inicio);
        // cout<<inicio<<' '<<fim<<' '<<p[2]<<endl;
        st.set(m+p[2], fim);
    }

    cout<<st.maximo(0, comp.size());


    
}