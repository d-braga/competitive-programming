#include <bits/stdc++.h>
#define int long long
#define dbg(x) cout<<#x<<": "<<x<<"\n";
#define vi vector<int>
using namespace std;

int teto2(int n){
if(n%2==0){
        return n/2;
   } else{
   return n/2+1;
   }
}

int piso2(int n){
    return n/2;
}

signed main(){
    int n; cin>>n;
    vector<pair<int,int>> h(n);
    for(int i=0; i<n; i++) {cin>>h[i].first; h[i].second = i;}
    sort(h.begin(), h.end());
    reverse(h.begin(), h.end());

    vi order(n);

    for(int i=0; i<n; i++){
        order[i] = h[i].second;
    }
    set<int> foram;
    foram.insert(order[0]);

//    for(int i=0; i<n; i++){
//    cout<<order[i]<< ' ';
//    }
//    cout<<endl;
    vi dif(n+1);
    dif[0]+=1;
    dif[order[0]]-=1;
    dif[order[0]+1]+=1;
    dif[n]-=1;
    foram.insert(order[0]);

    for(int i=1; i<n; i++){
        int menor=-1, maior=n;
        int atual = order[i];

        auto it = foram.upper_bound(atual);
        if(it!=foram.end()){
            maior = *it;
        }
        if(it!=foram.begin()){
            menor = *prev(it);
        }

        if(menor==-1){
            dif[menor+1]+=1;
            dif[atual]-=1;
        } else{
            int m = teto2(menor+atual);
            if((menor+atual)%2==0){
            dif[m+1]+=1;
            dif[atual]-=1;
            } else{
            dif[m]+=1;
            dif[atual]-=1;
            }
        }
        if(maior==n){
            dif[atual+1]+=1;
            dif[maior]-=1;
        } else{
            int m = piso2(maior+atual);
            if((maior+atual)%2==0){
            dif[atual+1]+=1;
            dif[m]-=1;
            } else{
                dif[atual+1]+=1;
                dif[m+1]-=1;
            }
        }

        foram.insert(atual);
    }

    int a=0;
    for(int i=0; i<n; i++){
            a+=dif[i];
        cout<<a<< ' ';
    }

}