#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    int n;
    cin>>n;
    vector<int> pesos(n);
    for(int i =0; i<n;i++) cin>>pesos[i];
    int pot2=1;
    for(int i=0; i<n;i++){
        pot2*=2;
    }
    int sum=0;
    vector<int> somas;
    for(int i=0; i<pot2;i++){
        int aux=i;
        for(int j=0; j<n; j++){
            if(aux%2==0){
                sum-=pesos[j];
            }
            else{
                sum+=pesos[j];
            }
            aux=aux>>1;
        }
        somas.pb(abs(sum));
        sum=0;
    }
    sort(somas.begin(),somas.end());
    auto it = lower_bound(somas.begin(), somas.end(), 0);
    cout<<*it;




}