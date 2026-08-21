#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin>> t;

    while(t--){
        int n;
        cin>>n;
        vector<long long> arr(n);
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }

        sort(arr.begin(), arr.end());

        int aux1=arr[0], aux2=arr[1];
        int resp;

        if(aux2-aux1>=aux1){
            resp = aux2-aux1;
        }
        else{
            resp=aux1;
        }
        cout << resp<<'\n';
    }



    return 0;
}