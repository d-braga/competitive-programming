#include<bits/stdc++.h>
using namespace std;


int main(){

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }

        long long int ret = -abs(arr[1]-arr[0]), aux=0;
        int index = 0;

        long long sum=0;

        for(int i=0; i<n-1; i++){
            sum += abs(arr[i+1]-arr[i]);
        }

        for(int i=1; i<n-1; i++){
            aux = -abs(arr[i+1]-arr[i])-abs(arr[i]-arr[i-1])+abs(arr[i+1]-arr[i-1]);
            if(aux<ret){
                ret=aux;
                index = i;
            }
        }
        aux=-abs(arr[n-1]-arr[n-2]);
        if(aux<ret){
            ret=aux;
            index=n-1;
        }


        sum = sum+ret;

        cout << sum << '\n';




    }



    return 0;
}