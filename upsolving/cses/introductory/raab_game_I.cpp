#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    int t;
    cin>>t;

    while(t--){
        int n,a,b;
        cin>>n>>a>>b;
        if(n<a+b || a>=n || b>=n || (a==0 && b!=0) || (a!=0 && b==0)){
            cout<<"NO\n";
            continue;
        }
        cout<<"YES\n";
        vector<int> ord_a(a+b), ord_b(a+b);
        for(int i=1; i<=a+b; i++){
            ord_a[i-1] = i;
            ord_b[i-1] = i;
        }
        rotate(ord_b.begin(), ord_b.begin()+a, ord_b.end());
        int max = n-a-b, j=a+b+1;
        while(max--){
            ord_a.pb(j);
            ord_b.pb(j);
            j++;
        }
        for(int i=0; i<n; i++){
            cout<<ord_a[i]<<' ';
        }
        cout<<'\n';
        for(int i=0; i<n; i++){
            cout<<ord_b[i]<<' ';
        }
        cout<<'\n';        
    }

}