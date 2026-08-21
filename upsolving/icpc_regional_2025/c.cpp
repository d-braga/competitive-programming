#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n; cin>>n;
    bitset<22> b1, b2, b3;
    b3.set(0,1);

    for(int i=n; i>=0; i--){
        int a; cin>>a;
        b1.set(i,a);
    }

    int count=0;
    while(b1!=b3){
        if((b1&b3)==0){
            b1 = b1>>1;
            count++;
        }
        else{
            b2 = b1<<1;
            b1 = b1^b2;
            b1=b1^b3;
            count++;
        }
    }

    cout<<count;


}