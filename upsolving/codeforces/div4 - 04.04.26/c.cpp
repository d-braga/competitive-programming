#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);
int t=0;
cin>>t;
while(t--){
    int n;
    cin>>n;
    vi v(n);
    for(int i=0; i<n; i++){
        v[i]=i+1;
    }
    vi vu(2*n);
    for(int i=0; i<2*n;i++){
        vu[i] = n+1+i;
    }
    // for(int i=0; i<2*n; i++){
    //     cout<<vu[i]<< ' ';
    // }
    // cout<<endl;
    int c=0, j=0;
    vi vresp(3*n,0);
    for(int i=0; i<3*n; i++){
        if(i%3==0){
            vresp[i] = v[j];
            j++;
        }
        else{
            vresp[i]=vu[c];
            c++;
        }
    }

    for(int i=0; i<3*n; i++){
        cout << vresp[i] <<' ';
    }
    cout<<endl;
}


}