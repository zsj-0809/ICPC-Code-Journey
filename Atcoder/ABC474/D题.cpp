#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,cnt=0;
    cin>>n;
    vector<int> a(n+9,0),b(n+9,0);
    for(int i=1;i<=n;++i)
        cin>>a[i];
    for(int i=1;i<=n;++i)
        cin>>b[i];
    for(int i=1;i<=n;++i)
        if(a[i]<=b[i])
            cnt++;
    if(cnt==n) cout<<"No";
    else{
        cout<<"Yes"<<'\n';
        for(int i=1;i<=n;++i){
            if(a[i]<=b[i]) cout<<1<<" ";
            else cout<<"1000000000000000000"<<" ";
        }
    }
    return 0;
}
