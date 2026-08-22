
#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;


void solve(){
    int n,m;
    cin>>n>>m;

    vector<ll>k(n);
    for(int i=0;i<n;++i)
                cin>>k[i];

    sort(k.begin(),k.end());

    for(int i=1;i<=m;++i){
        ll a,b,c;
        cin>>a>>b>>c;

        auto it=lower_bound(k.begin(),k.end(),b);

        bool f=false;

        if(it!=k.end()){
            ll cur=*it;
            if((b-cur)*(b-cur)<4*a*c){
                cout<<"YES\n"<<cur<<"\n";
                f=1;
            }
        }

        if(!f&&it!=k.begin()){
            ll cur=*(--it);
            if((b-cur)*(b-cur)<4*a*c){
                cout<<"YES\n"<<cur<<"\n";
                f=1;
            }
        }

        if(!f)
            cout<<"NO\n";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }

    return 0;
}
