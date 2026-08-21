#include<bits/stdc++.h>
using namespace std;


int main(){

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        int cont, index;

        vector<int> a, b;
        int aux;

        for(int i=0; i<n;i++){
            cin >> aux;
            a.push_back(aux);
        }
        for(int i=0; i<n;i++){
            cin >> aux;
            b.push_back(aux);
        }

        int soma_1, soma_2;
        soma_1=a[0];
        soma_2=b[0];

        for(int i=1; i<n; i++){
            if(soma_1 == a[i]){
                soma_1 = 0;
            }
            else{
                soma_1=1;
            }
            if(soma_2 ==b[i]){
                soma_2=0;
            }
            else{
                soma_2=1;
            }
        }

        for(int i=0; i<n;i++){
            if(a[i]!=b[i]){
                index=i+1;
            }
        }

        if(soma_1==soma_2){
            cout<<"Tie"<<"\n";
        }
        else{
            if(index%2==0){
                cout << "Mai" << "\n";
            }
            else{
                cout<< "Ajisai" << "\n";
            }
        }
    






    }



    return 0;
}