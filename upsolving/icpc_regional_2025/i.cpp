#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

struct point{
    int x, y;
    
    point(int x, int y): x(x), y(y) {};
    int dist(point& other){
        return (x-other.x)+(y-other.y);
    }
};

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    
    int min = 0, max=(int)(2e9+1);
    int x,y; cin>>x>>y;
    point a(x,y);
    int d=0;
    
    for(int i=1; i<n; i++){
        cin>>x>>y;
        point b(x,y);
        if(i%2==1){
            d += abs(b.dist(a));
            if(d<max){
                max=d;
            }
        }
        else{
            d-=abs(b.dist(a));
            if(d>min){
                min=d;
            }
        }
        a=b;
    }

    if(min+1>max-1){
        cout<<-1;
    }
    else{
        cout<<max-1;
    }

    
    
    
}