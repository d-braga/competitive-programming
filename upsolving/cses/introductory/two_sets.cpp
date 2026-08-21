#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    int n;
    cin>>n;
    if(n%4==1 || n%4==2){
        cout<<"NO";
    }
    else{
        if(n%4==0){
            cout<<"YES\n";
            vector<int> a,b;
            int p1=1, p2=n;
            int count=0;
            while(p1<p2){
                if(count%2==0){
                    a.pb(p1);
                    a.pb(p2);
                    p1++;
                    p2--;
                }
                else{
                    b.pb(p1);
                    b.pb(p2);
                    p1++;
                    p2--;
                }
                count++;
            }
            cout<<a.size()<<'\n';
            for(int i=0; i<(int)a.size(); i++) cout<<a[i]<<' ';
            cout<<'\n';
            cout<<b.size()<<'\n';
            for(int i=0; i<(int)b.size(); i++) cout<<b[i]<<' ';        
        }
        else{
            cout<<"YES\n";
            vector<int> a,b;
            int p1=1, p2=n-1;
            int count=0;
            while(p1<p2){
                if(count%2==0){
                    a.pb(p1);
                    a.pb(p2);
                    p1++;
                    p2--;
                }
                else{
                    b.pb(p1);
                    b.pb(p2);
                    p1++;
                    p2--;
                }
                count++;
            }
            if(count%2==0){
                a.pb(n);
            }
            else{
                b.pb(n);
            }
            cout<<a.size()<<'\n';
            for(int i=0; i<(int)a.size(); i++) cout<<a[i]<<' ';
            cout<<'\n';
            cout<<b.size()<<'\n';
            for(int i=0; i<(int)b.size(); i++) cout<<b[i]<<' ';
        }
    }

}