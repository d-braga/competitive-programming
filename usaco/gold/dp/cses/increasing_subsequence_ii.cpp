#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define mod (int)(1e9+7)

struct segtree{

    vi sums;
    int tam=1; //tamanho do array.

    void init(int n){
        while(tam<n){
            tam*=2;
        }
        sums.assign(2*tam+1,0);
    }

    void set(int v, int p){
        set(v, p , 0, 0, tam);
    }

    void set(int v, int p, int x, int l, int r){
        if(l==r-1){
            sums[x] += v;
            sums[x]%=mod;
            return;
        }
        int m=(l+r)/2;
        if(p<m){
            set(v, p, 2*x+1, l, m);
        } else{
            set(v,p,2*x+2, m, r);
        }

        sums[x] = (sums[2*x+1]+sums[2*x+2])%mod;
    }

    int sum(int l, int r){
        return sum(l, r, 0, 0, tam);
    }

    int sum(int l, int r, int x, int lx, int rx){
        if(l<=lx && rx<=r){
            return sums[x];
        }
        if(rx<=l || r<=lx){
            return 0;
        }

        int m=(lx+rx)/2;

        int a = sum(l,r,2*x+1, lx, m);
        int b = sum(l,r,2*x+2, m, rx);

        return (a+b)%mod;
    }



};

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n; cin>>n;

    vi v(n);

    segtree st;
    st.init(n);

    for(int i=0; i<n; i++) cin>>v[i];

    vi compressed;

    compressed = v;

    sort(compressed.begin(), compressed.end());

    compressed.erase(unique(compressed.begin(), compressed.end()), compressed.end());

    for(int i=0; i<n; i++){
        auto it = lower_bound(compressed.begin(), compressed.end(), v[i]);
        v[i] = it-compressed.begin();
    }

    // for(int i=0; i<n; i++){
    //     cout<<v[i]<<' ';
    // }
    // cout<<endl;


    for(int i=0; i<n; i++){
        int a = v[i];
        st.set(1,a); //contar os que começam com ele.
        int sum = st.sum(0, a);
        st.set(sum, a);
    }

    cout<<st.sum(0, n+1);


    
}