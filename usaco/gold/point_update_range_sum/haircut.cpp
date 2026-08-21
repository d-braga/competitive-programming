#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

void add(int p, int v, vi &tree){
    int k=p;
    while(k<=tree.size()){
        tree[k]+=v;
        k+=k&-k;
    }
}

int sum(int p, vi &tree){
    int k=p;
    int sum=0;
    while(k>0){
        sum+=tree[k];
        k-=k&-k;
    }
    return sum;
}

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);

    freopen("haircut.in", "r", stdin);
    freopen("haircut.out", "w", stdout);

    int n; cin>>n;

    vi tree(n+2), tree_inv(n+2);

    vi arr(n);

    int inv;
    for(int i=0; i<n; i++){
        int a; cin>>a;
        inv = sum(n+1, tree)-sum(a+1, tree);
        add(a+1, 1, tree);
        add(a+1, inv, tree_inv);
    }
    
    for(int i=0; i<n; i++){
        cout<<sum(i,tree_inv)<<endl;
    }
    
}