#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

//lembrar que inclusão exclusão pode ter termos 0 se não tem interseção, definir bem seus conjuntos.

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k; cin>>n>>k;
    vi v(1<<k);

    bitset<25> b;

    for(int i=0; i<n; i++){
        cin>>b;
        v[b.to_ullong()]++;
    }

    int m; cin>>m;
    vi special(m);
    for(int i=0; i<m; i++){
        cin>>b;
        special[i]=b.to_ullong();
    }

    vi sos(1<<k);

    for(int i=0; i<(1<<k); i++){
        sos[i] = v[i];
    }
    for(int i=0; i<k; i++){
        for(int mask=0; mask<(1<<k); mask++){
            if(mask&(1<<i)){
                sos[mask] += sos[mask^(1<<i)];
            }
        }
    }

    vi g(1<<k);

    for(int i=0; i<(1<<k); i++){
        int l = sos[i];
        g[i] = (l*(l-1)*(l-2))/6;
    }

    for(int i=0; i<k; i++){
        for(int mask=0; mask<(1<<k); mask++){
            if(mask&(1<<i)){
                g[mask] -= g[mask^(1<<i)];
            }
        }
    }

    for(auto s:special){
        cout<<g[s]<<endl;
    }







    
    
}