#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define forn(i,s,e) for(int i=(s); i<(e); i++)

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;

    vector<pair<int,int>> candy(n);

    forn(i,0,n){
        cin>>candy[i].first>>candy[i].second;
    }

    vector<tuple<int,int,int>> rot(n);

    forn(i,0,n){
        get<0>(rot[i]) = candy[i].first+candy[i].second;
        get<1>(rot[i]) = -candy[i].first+candy[i].second;
        get<2>(rot[i]) = i;
    }

    sort(rot.begin(), rot.end());

    vi arr(n);

    forn(i, 0, n){
        arr[i] = get<1>(rot[i]);
    }

    vi colors(n);
    set<pair<int,int>> s;

    s.insert({arr[0], 0});
    colors[0] = 1;
    int c=1;

    forn(i,1,n){
        auto it = s.upper_bound({arr[i], 2e18});
        
        if(it==s.begin()){
            s.insert({arr[i],i});
            c++;
            colors[i]=c;
        }
        else{
            it--;
            int color = colors[(*it).second];
            colors[i] = color;
            s.erase(*it);
            s.insert({arr[i],i});
        }
    }

    cout<<c<<'\n';

    forn(i,0,n){
        cout<<candy[get<2>(rot[i])].first<<' '<<candy[get<2>(rot[i])].second<<' '<<colors[i]<<'\n';
    }



    
    
    
}