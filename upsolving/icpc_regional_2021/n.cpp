#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

const int N = 300001;
int st[4*N];

void build(int v, int tl, int tr){ //v é o vertice da arvore, tl e tr o intervalo do vetor. Vetor é 1 indexado, arvore 1-indexado
    if(tl==tr){
        st[v] = 0;
    } else{
        int tm=(tl+tr)/2;
        build( 2*v, tl, tm); build( 2*v+1, tm+1, tr);
        st[v] = st[2*v]+st[2*v+1];
    }
}

void update(int pos, int v, int tl, int tr, int nval){
    if(tl==tr){
        st[v] += nval;
        return;
    }
    int tm=(tl+tr)/2;
    if(pos<=tm){
        update(pos, 2*v, tl, tm, nval);
    } else update(pos, 2*v+1, tm+1, tr, nval);
    st[v] = st[2*v]+st[2*v+1];
}

int query(int v, int l, int r, int tl, int tr){ //[l,r] é o intervalo que queremos consultar e [tl,tr] é o intervalo do nó atual
    if(l>r) return 0;
    if(l==tl && r==tr) return st[v];
    int tm=(tl+tr)/2;
    return query(2*v, l, min(tm, r), tl, tm)+query(2*v+1, max(l,tm+1), r, tm+1, tr);
}

struct pes{
    int pos, l, r, id;
    
    pes(int pos, int l, int r, int id): pos(pos), l(l), r(r), id(id) {};
    
    bool operator <(const pes &other) const{
        return tie(pos, l, r) < tie(other.pos, other.l, other.r);
    }
};

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int y, n; cin>>y>>n;
    vector<vi> id(300001);
    set<int> ap;
    vi posicao(300001);
    build(1,0,y);

    for(int i=1; i<=y; i++){
        int a; cin>>a;
        posicao[i]=a;
        id[a].pb(i);
        ap.insert(a);
    }


    vector<pes> pessoas;
    for(int i=0; i<n; i++){
        int a,b,c; cin>>a>>b>>c;
        pessoas.pb(pes(b,a+1,a+c, i));
    }

    sort(pessoas.begin(), pessoas.end());
    reverse(pessoas.begin(), pessoas.end());
    vi resp(300001);

    for(auto p:pessoas){
        // cout<<"Id"<<p.pos<<endl;
        int a=ap.empty()?-1:*ap.rbegin(); //cuidado com acesso a vetores usando iteradores
        while(a>=p.pos && !ap.empty()){
            // cout<<'a'<<a<<endl;
            a=*ap.rbegin();
            for(auto idx:id[a]){
                update(idx,1,0,y,1);
                // cout<<"ok"<<idx<<endl;
            }
            ap.erase(a);
            a=ap.empty()?-1:*ap.rbegin();
        }
        // cout<<posicao[p.l-1]<<' '<<p.pos<<endl;
        if(posicao[p.l-1]>=p.pos){
            resp[p.id]=0;
        } 
        else{
            resp[p.id] = query(1, p.l, p.r, 0, y);
        }    

    }

    for(int i=0; i<n; i++){
        cout<<resp[i]<<'\n';
    }




    
    
}