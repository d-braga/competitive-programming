#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

vector<pair<int,int>> resolve_hanoi(int n){
    vector<pair<int,int>> v;
    if(n==1){
        v.pb({1,3});
        return v;
    }
    v = resolve_hanoi(n-1);
    vector<pair<int,int>> aux;
    aux=v;
    for(int i=0; i<v.size(); i++){
        if(v[i].first==2){
            v[i].first=3;
        }
        else if(v[i].first==3){
            v[i].first=2;
        }
        if(v[i].second==3){
            v[i].second=2;
        }
        else if(v[i].second==2){
            v[i].second=3;

        }
        if(aux[i].first==1){
            aux[i].first=2;
        }
        else if(aux[i].first==2){
            aux[i].first=1;
        }
        if(aux[i].second==1){
            aux[i].second=2;
        }
        else if(aux[i].second==2){
            aux[i].second=1;
        }
    }
    v.pb({1,3});
    v.insert(v.end(), aux.begin(), aux.end());
    return v;
}

signed main(){
    int n;
    cin>>n;
    vector<pair<int,int>> v;
    v=resolve_hanoi(n);
    cout<<v.size()<<'\n';
    for(int i=0; i<v.size(); i++){
        cout<<v[i].first<<' '<<v[i].second<<'\n';
    }

}