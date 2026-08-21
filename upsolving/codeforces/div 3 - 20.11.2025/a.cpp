#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        int cont=0;
        int g=0;

        while(2*g<=n){
            if((n-2*g)%4==0){
                cont++;
            }
            g++;
        }

        cout << cont << endl;


    }


    return 0;
}