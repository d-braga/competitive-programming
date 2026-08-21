#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

int ceilby2(int n){
    if(n%2==0){
        return n/2;
    } else{
        return n/2+1;
    }
}

int solve(string &num, int n, int digit, int times, bool tight){ //condição do digit. #digitos iguais

    //pense que os parametros da função definem o estado dela e tem um retorno. função de multiplas varaiveis R^n->R.
    //Sempre ter em mente oq a sua função cospe dado os parametros

    //caso base, não esqueça.
    if(n==0){
        return 1;
    }

    int ub=9;
    if(tight){
        ub = num[num.length()-n]-'0';
    }

    int ans=0;

    for(int i=0; i<=ub; i++){
        for(int j=0; j<=9; j++){
            if(j!=i){
                ans+=solve(num, n-1, j, ceilby2(n), );
            }
            if(j==i){
                ans+=solve(num, n-1, j, ceilby2(n)-1, i==ub);
            }
        }
    }

    return ans;

}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int x, y; cin>>x>>y;

    string a=to_string(x), b=to_string(y);

    int dp[50][10][]

    
}