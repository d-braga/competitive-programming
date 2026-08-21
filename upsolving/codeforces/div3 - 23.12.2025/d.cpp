#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        int teto=n;

        vector<long long> arr;
        long long int aux=pow(2,n)-1;

        long long controle = aux;

        long long int c;
        int contador=0;

        set<long long> set;

        for(int i=0; i<aux+1; i++){
            set.insert(i);
        }
        

        while(n>0){
            contador=n;
            c=aux;
            arr.push_back(c);
            if(contador+2<=teto){
                c=aux+pow(2,contador+1);
            }
            while(c<=controle && contador+2<=teto){
                arr.push_back(c);
                set.erase(c);
                c=c+pow(2,contador+1);

            }
            n--;
            set.erase(aux);
            aux = (aux+1)/2-1;
        }

        // arr.push_back(0);

        vector<long long> auxiliar;

        while(!set.empty()){
            auxiliar.push_back(*set.begin());
            set.erase(set.begin());
        }

        sort(auxiliar.begin(), auxiliar.end());

        for(int i=0; i<auxiliar.size(); i++){
            arr.push_back(auxiliar[i]);
        }


        if(n==1){
            cout << 1 <<' '<< 0;
        }
        else{
            for(int i=0; i<controle+1; i++){
                cout<<arr[i]<<' ';
            }

        }


    }




    return 0;
}