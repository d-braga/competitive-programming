#include<bits/stdc++.h>

using namespace std;

#define int long long

bool isprime(int n){
    for(int i=2; i<=(int)sqrt(n); i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

int is_power(int n){
    if(n==1){
        return 1;
    }
    for(int i=2; i<=(int)sqrt(n); i++){
        if(n%i==0){
            int aux=n;
            while(aux%i==0){
                aux/=i;
            }
            if(aux==1){
                return i;
            }
            else{
                return n;
            }
        }
    }
    return n;
}


signed main(){
    int t;
    cin>>t;


    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0; i<n;i++) cin>>a[i];
        if(is_sorted(a.begin(), a.end())){
            cout<<"Bob\n";
            continue;
        }
        vector<int> real;
        for(int ele : a){
            real.push_back(is_power(ele));
        }

        // for(int i=0; i<real.size(); i++){
        //     cout<<real[i]<<' ';
        // }

        if(is_sorted(real.begin(), real.end())){
            int cont=0;
            for(int i=0; i<real.size(); i++){
                if(isprime(real[i])==false){
                    cont++;
                }
            }
            if(cont!=0){
                cout<<"Alice\n";
            }
            else{
                cout<<"Bob\n";
            }
        }
        else{
            cout<<"Alice\n";
        }

    }
}