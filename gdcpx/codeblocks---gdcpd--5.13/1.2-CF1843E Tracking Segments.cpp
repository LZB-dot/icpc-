
#include<bits/stdc++.h>

using namespace std;

const int MAXN=1e5+10;

int n,m;
int tree[MAXN];
vector<int>idx;
vector<pair<int,int>>lr;


inline int lowbit(int x){
    return x&-x;
}

inline void change(int i){
    while(i<=n){
        tree[i]+=1;
        i+=lowbit(i);
    }
}

inline int query(int i){
    int sum=0;
    while(i>0){
        sum+=tree[i];
        i-=lowbit(i);
    }
    return sum;
}

bool check(int mid){
    memset(tree,0,sizeof(tree));

    for(int i=1;i<=mid;++i)
        change(idx[i]);

    for(auto it:lr){
        int len=it.second-it.first+1;
        int sum=query(it.second)-query(it.first-1);
        if(sum>len/2)
            return 1;
    }

    return false;
}

void solve(){
    cin>>n>>m;


    lr.resize(m);
    for(int i=0;i<m;++i)
        cin>>lr[i].first>>lr[i].second;

    int q;
    cin>>q;

    idx.resize(q+1);
    for(int i=1;i<=q;++i)
        cin>>idx[i];

    int l=1,r=q;
    int ans=-1;
    while(l<=r){
        int mid=l+(r-l>>1);
        if(check(mid)){
            ans=mid;
            r=mid-1;
        }
        else
            l=mid+1;
    }

    cout<<ans<<"\n";

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin>>T;

    while(T--)
        solve();

    return 0;
}
