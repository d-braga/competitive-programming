#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>


bool compare(pair<int,int> &p1, pair<int,int> &p2){
    if(p1.second<p2.second){
        return true;
    }
    else{
        return false;
    }
}

struct segtree{
    int tam=1;
    vi sums;

    void init(int n){
        while(tam<n){
            tam*=2;
        }
        sums.assign(2*tam+1, 0);
    }

    void set(int p, int v){
        set(p, v, 1, 1, tam+1);
    }

    void set(int p, int v, int x, int lx, int rx){
        if(rx-lx==1){
            sums[x] = v;
            return;
        }
        int m=(rx+lx)/2;
        if(p<m){
            set(p, v, 2*x, lx, m);
        }
        else{
            set(p, v, 2*x+1, m, rx);
        }
        sums[x] = sums[2*x]+sums[2*x+1];
    }

    int sum(int l, int r){
        return sum(l,r,1,1,tam+1);
    }

    int sum(int l, int r, int x, int lx, int rx){
        if(l<=lx && rx<=r){
            return sums[x];
        }
        if(lx>=r || rx<=l){
            return 0;
        }
        int m=(lx+rx)/2;
        int s1=sum(l,r,2*x,lx,m);
        int s2=sum(l,r,2*x+1,m,rx);

        return s1+s2;
    }

};

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    
    int n,q; cin>>n>>q;
    segtree st;
    st.init(n);
    vi v(n+1), prev(n+1,-1);
    map<int,int> index;

    
    for(int i=1; i<n+1; i++){
        int a; cin>>a;
        if(index.find(a)!=index.end()){
            prev[i] = index[a];
            index[a] = i;
        }
        else{
            index[a] = i;
        }
    }

    vector<pair<int, int>> intervalos;

    int qu = q;
    
    while(q--){
        int a, b; cin>>a>>b;
        intervalos.pb({a,b});
    }
    
    vector<pair<int,int>> intervals=intervalos;

    sort(intervals.begin(), intervals.end(), compare);
    map<pair<int,int>, int> mp;
    int p=0;

    for(int i=1; i<n+1; i++){
        st.set(i, 1);
        if(prev[i]!=-1){
            st.set(prev[i], 0);
        }
        while(p<qu && intervals[p].second==i){
            mp[intervals[p]] = st.sum(intervals[p].first, i+1);
            p++;
        }
        if(p>=qu){
            break;
        }
    }

    for(int i=0; i<intervalos.size(); i++){
        cout<<mp[intervalos[i]]<<'\n';
    }
    


    
    
}