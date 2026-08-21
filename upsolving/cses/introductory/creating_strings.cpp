#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

set<string> perm;

vector<string> add_char(string s, int n){ //recebe palavra e quantidade de letras e devolve todos os anagramas dessa palavra
    vector<string> resp;
    if(n==1){
        resp.pb(s);
        return resp;
    }
    vector<string> aux;
    for(int i=0; i<n; i++){
        string menor = s; //cuidado, erase modifica a string original.
        aux = add_char(menor.erase(i,1), n-1);
        for(int j=0; j<aux.size(); j++){
            resp.pb(s[i]+aux[j]);
        }
    }
    return resp;
}

signed main(){
    string s;
    cin>>s;

    vector<string> resposta;
    resposta = add_char(s, s.size());
    for(int i=0; i<resposta.size(); i++){
        perm.insert(resposta[i]);
    }
    cout<<perm.size()<<'\n';
    for(auto it=perm.begin(); it!=perm.end(); it++){
        cout<<*it<<'\n';
    }

}