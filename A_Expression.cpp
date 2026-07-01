#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    int a,b,c; cin>>a>>b>>c;
    if(a==1 && b==1 && c==1){
        cout<<3<<endl;
    }
    else if(a==1 && c==1){
        cout<<a+b+c<<endl;
    }
    else if(a==1 || b==1 || c==1){
        if(a==1){
            cout<<(b+1)*c<<endl;
        }
        else if(b==1){
            int x = min(a,c);
            int y = max(a,c);
            cout<<(x+1)*y<<endl;
        }
        else{
            cout<<(b+1)*a<<endl;
        }
    }
    else{
        cout<<a*b*c<<endl;
    }

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

   
        solve();

   
    

    return 0;
}