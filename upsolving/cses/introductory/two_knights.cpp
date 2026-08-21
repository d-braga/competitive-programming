#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    int n;
    cin>>n;
    int c=1;
    int ultimo = 0, ultimo_par=0;
    while(c<=n){
        if(c<=5){
            if(c==1) cout<<0<<'\n';
            if(c==2) {
                cout<<6<<'\n';
                ultimo_par = 6;
            };
            if(c==3) {
                cout<<28<<'\n';
            }
            if(c==4){
                cout<<96<<'\n';
            }
            if(c==5){
                cout<<252<<'\n';
                ultimo=252;
            }
        }
        else{
            int l=(c-1)*(c-1), j=(c-1)*(2*c-1)-2;
            ultimo = ultimo+3*(l-2)+2*(l-2)+2*(l-3)+2*(l-3)+(c-5)*2*(l-4)+j;
            cout<<ultimo<<'\n';
            
        }
        c++;
    }

}