#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

int f1(int a, int b, int x, int y, int n){

    int diff1 = a-x;
    if(diff1>=n){
        a = a- n;
    }
    else{
        a = a-diff1;
        n=n-diff1;
        int diff2 = b - y;
        if(diff2>=n){
            b = b-n;
        }
        else{
            b = b - diff2;
        }
    }
    return a*b;
}
int f2(int a, int b, int x, int y, int n){
    int diff1 = b-y;
    if(diff1>=n){
        b = b- n;
    }
    else{
        b = b-diff1;
        n=n-diff1;
        int diff2 = a - x;
        if(diff2>=n){
            a = a - n;
        }
        else{
            a = a- diff2;
        }
    }
    return a*b;
}
void solve(){

    int a,b,x,y,n; cin>>a>>b>>x>>y>>n;
    cout<<min(f1(a,b,x,y,n),f2(a,b,x,y,n))<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        
        solve();

    }
    

    return 0;
}