#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

int fast_exp(int a, int n){
    if(n == 0) return 1;
    if(n % 2 == 0){
        int half = fast_exp(a, n/2);
        return half * half;       // ← O(log n)
    }
    return a * fast_exp(a, n-1);
}

bool is_primo(int n){
    for(int i=2; i<=sqrt(n); i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

signed main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);

vi primos;
int c=2;
while(primos.size()<10000){
    if(is_primo(c)){
        primos.pb(c);
    }
    c++;
}

int t;
cin>>t;
while(t--){
    int n;
    cin>>n;
    vi v;
    v.pb(2);
    for(int i=1; i<n; i++){
        v.pb(primos[i-1]*primos[i]);
    }
    for(int i=0; i<n; i++){
        cout<<v[i]<<' ';
    }
    cout<<endl;
    }



}