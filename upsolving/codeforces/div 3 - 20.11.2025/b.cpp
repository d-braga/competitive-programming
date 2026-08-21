#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        vector<int> v;
        int aux;
        for(int i=0; i<n;i++){
            cin>>aux;
            if(aux==-1 && i!=0 && i!=n-1){
                v.push_back(0);
            }
            else{
                v.push_back(aux);
            }
        }

        int a,b;
        a=v[0];
        b=v[n-1];
        if(a==-1 && b==-1){
            v[0]=0;
            v[n-1]=0;
        }
        else if(a==-1 && b!=-1){
            v[0]=b;
        }
        else if(a!=-1 && b==-1){
            v[n-1]=a;
        }

        cout << abs(v[n-1]-v[0])<<"\n";
        for(int i=0; i<n; i++){
            cout << v[i] << ' ';
        }
        cout << '\n';

    }


    return 0;
}