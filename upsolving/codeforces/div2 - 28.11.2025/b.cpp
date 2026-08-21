#include<bits/stdc++.h>

using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){
        vector<long long int> b, a;
        long long int n;
        cin>>n;
        long long int aux;
        for(int i=0; i<n; i++){
            cin>>aux;
            b.push_back(aux);
        }

        sort(b.begin(), b.end(), greater<int>());

        int i=0;
        long long int sum=0;
        int contador=0;
        while(sum!=n){
            sum=0;
            i = 0;
            while(b[i]!=0 && i<n){
                if(i<contador){
                    a.push_back(b[i]);

                }
                else{
                    a.push_back(b[i]-1);
                }
                i++;
            }
            sum = sum+1;

            for(int k=0; k<a.size(); k++){
                sum+=a[k];
            }
            if(sum<n){
                contador++;
            }
            if(sum>=n){
                contador = a.size()-contador;
                sum=n;
            }
            a.clear();
        }


        contador;

        int r;
        int j=0;

        while(b[j]!=0 && j<b.size()){
            j++;
        }
        r=j-1;
        cout<< contador <<endl;






    }



    return 0;
}