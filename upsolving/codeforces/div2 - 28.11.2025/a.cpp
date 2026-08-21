#include<bits/stdc++.h>

using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){
        int n;
        cin>>n;
        int aux1, aux2, aux3;

        if(n==1){
            cout<<1<<endl;
        }
        else if(n==2){
            cout << 9<<endl;
        }
        else{
            aux1 = 3*n*n-1-n;
            aux2 = 4*n*n-n-4;
            aux3 = 5*n*n-5*n-5;
            if(aux2>aux1){
                aux1 = aux2;
            }
            if(aux3>aux1){
                aux1 = aux3;
            }
            cout << aux1 << "\n";
        }
        
    }




}