#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define m 1000000007

int dp[70][2][2][2]; //resp
int vis[70][2][2][2];

//pos é a posição que estou analisando
int call(int f1, int f2, int pos, int car, int &A, int &B){ //entradas são os estados da dp, pensar bem na lógica e codar, esse é o bizu
    if(pos==62){
        if(f1||f2){
            return -2e18+1;
        }
        return 0;
    }
    
    if(vis[pos][f1][f2][car]==1) return dp[pos][f1][f2][car];

    int bitA = (A>>pos)&1; //é bizu notar isso
    int bitB = (B>>pos)&1;

    int resp=-LLONG_MAX;
    for(int i=0; i<=1; i++){
        for(int j=0; j<=1; j++){
            int nf1=f1, nf2=f2, ncar=0;
            if(i+j+car>1) ncar=1;
            if(bitA<i) nf1=1;
            if(bitA>i) nf1=0;
            if(bitB<j) nf2=1;
            if(bitB>j) nf2=0;
            //top-down eu calculo os filhos e retorno ao pai.
            int ant=call(nf1, nf2, pos+1, ncar, A, B);
            if(ant!=-2e18+1){
                resp = max(resp, ant+(i<<pos)+(j<<pos)-car);
            }
        }
    }
    vis[pos][f1][f2][car]=1;
    return dp[pos][f1][f2][car]=resp;

}

int fast(int a, int b){
    if(b==0) return 1;

    int metade = b/2;

    int em = fast(a,metade);

    if(b%2==0){
        return (em*em)%m;
    } else{
        return (((em*em)%m)*a)%m;
    }
}

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    for(int i=0; i<70; i++){
        for(int j=0; j<2; j++){
            for(int l=0; l<2; l++){
                for(int a=0; a<2; a++){   
                    vis[i][j][l][a]=0;
                }
            }
        }
    }
    
    int a, b; cin>>a>>b;
    a--; b--;
    int resp = call(0,0,0,0, a, b);

    resp++;

    cout<<fast(2, resp);





    
    
    
}