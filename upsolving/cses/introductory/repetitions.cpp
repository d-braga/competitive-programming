#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    string s;
    cin>>s;

    int maxim=1;
    int cont=1;
    for(int i=1; i<(int)s.size(); i++){
        if(s[i]==s[i-1]){
            cont++;
        }
        else{
            cont=1;
        }
        maxim=max(maxim,cont);
    }
    cout<<maxim;
}
