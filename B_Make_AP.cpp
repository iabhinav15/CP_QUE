#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int a,b,c; cin>>a>>b>>c;
    if(((a+c)%(2*b)==0)){
        int q = (a+c)/(2*b);
        b *= q;
        if((q<=0) || (b-a) != (c-b)) 
        cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
    else if((2*b-c)%a==0){
        int q = (2*b-c)/a;
        a = a*q;
        if((q<=0) || (b-a) != (c-b)) 
        cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
        
    }
    else if((2*b-a)%c==0){
        int q = (2*b-a)/c;
        c *= q;
        if((q<=0) || (b-a) != (c-b)) 
        cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;

}

int main()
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