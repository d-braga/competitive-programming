#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    int n;
    cin>>n;
    set<int> s;
    int aux;
    for(int i=0; i<n;i++){
        cin>>aux;
        s.insert(aux);
    }
    cout<<s.size();
}