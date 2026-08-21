#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    string s;
    cin>>s;
    sort(s.begin(), s.end());
    deque<char> dq;
    int cont=1, vezes=0;
    for(int i=0; i<s.size()-1;i++){
        if(s[i]==s[i+1]){
            cont++;
        }
        else{
            if(cont%2==1){
                dq.pb(s[i]);
                s.erase(i,1);
                i--;
                cont=1;
                vezes++;
            }
            else{
                cont=1;
            }
        }
    }
    int flag=0;
    if(s[(int)s.size()-2]!=s[(int)s.size()-1]){
        dq.pb(s[(int)s.size()-1]);
        s.erase((int)s.size()-1,1);
        vezes++;
        flag=1;
    }
    if(cont%2==1 && vezes<=1 && flag!=1){
        dq.pb(s[(int)s.size()-1]);
        s.erase((int)s.size()-1,1);
        vezes++;
    }


    if(vezes>1){
        cout<<"NO SOLUTION";
        return 0;;
    }
    int pari=0;
    for(int i=0; i<(int)s.size(); i++){
        if(pari%2==0){
            dq.push_front(s[i]);
        }
        else{
            dq.pb(s[i]);
        }
        pari++;
    }

    for(int i=0; i<(int)dq.size(); i++){
        cout<<dq[i];
    }
    
}