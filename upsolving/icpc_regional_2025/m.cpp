#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    
    int n, k; cin>>n>>k;

    vi w(n);
    
    int min=(int)(1e9+1), max=0;
    for(int i=0; i<n; i++){
        cin>>w[i];
        if(w[i]<min){
            min=w[i];
        }
        if(w[i]>max){
            max=w[i];
        }
    }
    max+=k;
    
    int a=min, b=max;
    int ans;
    int resp=0;
    
    while(a<=b){
        ans=b+(a-b)/2;
        vi as=w;
        int co=0;
        for(int i=n-1; i>=0; i--){
            if(w[i]<ans){
                co++;
                int j=i, c=0;
                while(j>=0 && c<=k){
                    as[j] += k-c;
                    j--;
                    c++;
                }
                int cont=0;
                for(int l=0; l<n; l++){
                    if(as[l]<ans){
                        cont++;
                        b = ans-1;
                        break;
                    }
                }
                if(cont==0){
                    a=ans+1;
                    resp=ans;
                }
                break;
            }
        }
        if(co==0){
            a=ans+1;
            resp = ans;
        }
    }

    cout<<resp;

    
}