#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    string s;
    cin>>s;
    vector<int> freq(26);

    for(int i=0; i<s.size(); i++){
        freq[(int)s[i]-(int)'A']++;
    }
    int tam=s.size();
    string resp;
    char anterior='0';
    for(int i=0; i<s.size();i++){
        int max = 0, id;
        for(int j=0; j<26; j++){
            if(max<freq[j]){
                max=freq[j];
                id=j;
            }
        }
        if(tam<2*max-1){
            cout<<-1;
            return 0;
        }
        else if(tam==2*max-1 && anterior!='A'+id){
            resp+='A'+id;
            anterior = 'A'+id;
            freq[id]--;
            tam--;
        }
        else if(tam==2*max-1 && anterior=='A'+id){
            cout<<-1;
            return 0;
        }
        else{
            for(int j=0; j<26; j++){
                if(freq[j]!=0 && j!=(int)anterior-(int)'A'){
                    resp+=('A'+j);
                    anterior = 'A'+j;
                    freq[j]--;
                    tam--;
                    break;
                }
            }
        }
    }

    cout<<resp;
    
}