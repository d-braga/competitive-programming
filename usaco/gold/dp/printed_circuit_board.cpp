#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    // Redireciona o cin para ler do arquivo
    freopen("pcb.in", "r", stdin);
    
    // Redireciona o cout para escrever no arquivo
    freopen("pcb.out", "w", stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);


    // pelo dilworths é só calcular o tamanho da maior sequencia não crescente
    // tambem sai com segtree + greedy (toma a maior sequencia a cada passo) - contar quantidade de increasing sequences

    //lembrar que é dp ora bolas.

    int n; cin>>n;

    vector<pair<int,int>> arr(n);

    for(int i=0; i<n; i++){
        cin>>arr[i].first>>arr[i].second;
    }

    sort(arr.begin(), arr.end());

    vi seq(n);
    for(int i =0; i<n; i++) seq[i]= -arr[i].second;

    vi dp(n+1, 1000001);

    dp[0] = -1000001;

    for(int i=0; i<n; i++){
        auto it = upper_bound(dp.begin(), dp.end(), seq[i]);
        dp[it-dp.begin()] = seq[i];
    }

    int c=0;
    for(int i=1; i<dp.size(); i++){  //começa do i=1!
        if(dp[i]==1000001) break;
        c++;
    }

    cout<<c;
    
    
}