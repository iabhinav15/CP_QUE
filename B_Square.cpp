#include<bits/stdc++.h>
using namespace std;
#define ll long long

bool isSquare(int x){
    int sr = sqrt(x);
    if(sr*sr==x) return true;
    return false; 
}
void solve(){

    int a1,b1,a2,b2;
    cin>>a1>>b1>>a2>>b2;
    int area = a1*b1 + a2*b2;
    
    if(isSquare(area) && ((a1==a2 && a1==(b1+b2)) || (a1==b2 && a1==(b1+a2)) || (b1==a2 && b1==(a1+b2)) || (b1==b2 && b1==(a1+a2)))){
        cout<<"Yes"<<endl;
    }
    else{
        cout<<"No"<<endl;
    }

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