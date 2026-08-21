#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    
    int n, k; cin>>n>>k;

    map<string,int> mp;
    map<int, string> mp_inv;
    mp["A"]=1;
    mp_inv[1]="A";
    for(int i=1; i<=9; i++){
        mp[to_string(i)]=i;
        mp_inv[i]=to_string(i);
    }
    mp["D"]=10;
    mp_inv[10]="D";
    mp["Q"]=11;
    mp_inv[11]="Q";
    mp["J"]=12;
    mp_inv[12]="J";
    mp["K"]=13;
    mp_inv[13]="K";

    vector<vector<int>> maos(n+1);

    vector<pair<char,int>> pos;

    for(int i=1; i<n+1; i++){
        int c=1;
        string l;
        cin>>l;
        for(int j=0; j<4; j++){
            char s;
            if(j==0){
                s=l[j];
            }
            else{
                if(l[j]==s){
                    c++;
                }
            }
            maos[i].pb(mp[string(1,l[j])]);
        }
        if(c==4 && i!=k){
            pos.pb({l[0], i});
        }
    }

    // for(int i=0; i<4; i++){
    //     cout<< maos[1][i]<<' ';
    // }
    // cout<<endl;

    sort(pos.begin(), pos.end());

    if(!pos.empty()){
        cout<<pos[0].second;
        return 0;
    }

    int contador=1;
    int jog_atual=k;
    int coringa=k;
    int rodada = 1;
    int resp;

    while(contador!=4){
        // for(int i=0; i<maos[jog_atual].size(); i++){
        //     cout<<maos[jog_atual][i]<<' ';
        // }
        // cout<<endl;
        contador=0;
        int menor=14;
        int ele;
        int prox = (jog_atual+1)%(n+1)==0?1:(jog_atual+1)%(n+1);
        int id=0;
        if((jog_atual==coringa-1 && rodada!=1) ||(jog_atual==n && coringa==1 && rodada!=1)){
            // cout<<'o';
            int o=maos[jog_atual][0];
            for(int i=0; i<maos[jog_atual].size(); i++){
                if(o==maos[jog_atual][i]){
                    contador++;
                }
            }
            if(contador=4 && jog_atual!=coringa){
                resp = jog_atual;
            }
            jog_atual = (jog_atual+1)%(n+1)==0?1:(jog_atual+1)%(n+1);
            if(jog_atual==k){
                rodada++;
            }
            continue;
        }
        map<int,int> freq2;
        for(int i=0;i<maos[jog_atual].size(); i++){
            // cout<<'a';
            if(freq2.find(maos[jog_atual][i])==freq2.end()){
                freq2[maos[jog_atual][i]]=0;
            }
            else{
                freq2[maos[jog_atual][i]]++;
            }
        }
        for(auto e:freq2){
            if(e.second<menor){
                menor = e.second;
                ele = e.first;
            }
        }
        for(int i=0; i<maos[jog_atual].size(); i++){
            if(maos[jog_atual][i]==ele){
                id = i;
            }
        }
        freq2.clear();
        maos[jog_atual].erase(maos[jog_atual].begin()+id);
        maos[prox].pb(ele);
        int menozin = 14;
        int id_m;
        int elemento;
        if(maos[prox].size()>4){
            //só preciso ajeitar pra passar a que aparece menos, não a menor.
            map<int,int> freq;
            for(int i=0;i<maos[prox].size(); i++){
                if(freq.find(maos[prox][i])==freq.end()){
                    freq[maos[prox][i]]=0;
                }
                else{
                    freq[maos[prox][i]]++;
                }
            }
            for(auto e:freq){
                if(e.second<menozin){
                    menozin = e.second;
                    elemento = e.first;
                }
            }

            for(int i=0; i<maos[prox].size(); i++){
                if(maos[prox][i]==elemento){
                    id_m = i;
                }
            }
            freq.clear();
            vi aux=maos[prox];
            aux.erase(aux.begin()+id_m);
            int o = aux[0];
            for(int i=0; i<aux.size(); i++){
                if(aux[i]==o){
                    contador++;
                }
            }
            
            
        }
        else{
            int o=maos[prox][0];
            for(int i=0;i<maos[prox].size(); i++){
                if(maos[prox][i]==o){
                    contador++;
                }
            }
        }
        
        if(contador==4 && prox==coringa){
            contador=0;
        }
        
        resp=prox;

        // cout<<resp<<' '<<jog_atual<<' '<<prox<<' '<<coringa<<' '<<rodada<<endl;
        
        
        jog_atual = (jog_atual+1)%(n+1)==0?1:(jog_atual+1)%(n+1);
        if(jog_atual==k){
            rodada++;
            coringa = (coringa+1)%(n+1)==0?1:(coringa+1)%(n+1);
        }

    }

    cout<<resp;


    
}