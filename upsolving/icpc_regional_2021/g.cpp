#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define endl "\n"

vi sol={};
int soma_min=LLONG_MAX;

//dentro de funções, cuidado com chamadas, pode ter coisa que ainda está na pilha. Sempre atualizar variáveis com auxiliares.
//segue backtracking
void solve(int n, vi &fib, int soma_id, vi &id, int start_idx){
    if(n==1){  
        if(soma_id<soma_min){
            sol = id;
            soma_min = soma_id;
        }
        else if(soma_id==soma_min){
            int o = min(sol.size(), id.size());
            // int m = max(sol.size(), id.size());
            for(int i=0; i<o; i++){
                if(sol[sol.size()-i-1]<id[id.size()-i-1]){
                    sol = id;
                    break; //lembrar do break. Precisa parar.
                } else if(sol[sol.size()-i-1]>id[id.size()-i-1]) break;
            }
        }
    } else{
        for(int i=start_idx; i<fib.size(); i++){
            int f = fib[i];
            if(n%f==0){
                id.pb(i);
                solve(n/f, fib, soma_id+i+1, id, i);
                id.pop_back();
            }
        }
    }

    
}


signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n; cin>>n;

    vi fib;

    int a=1, b=2;
    fib.pb(1);
    fib.pb(2);
    while(b<=n){
        int aux=b;
        b+=a;
        fib.pb(b);
        a=aux;
    }

    // cout<<fib.size();
    vi id={};
    solve(n, fib, 0,id, 1);

    if(sol.size()==0){
        cout<<"IMPOSSIBLE";
    }

    reverse(sol.begin(), sol.end());

    for(auto v:sol){
        // cout<<v<<endl;
        for(int i=0; i<v; i++){
            cout<<'A';
        }
        cout<<'B';
    }






    
    
}