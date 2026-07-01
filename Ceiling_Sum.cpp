#include<bits/stdc++.h>
using namespace std;

void solve(){

    int a,b; cin>>a>>b;
    int x1 = min(a,b);
    int x2 = min(a,b)+1;
  
    if(a==b){
        cout<<0<<endl;
    } 
    else{
        //    int max1 =  max((((b-x1)>=-1?(b-x1+1)/2:(b-x1-1))/2)+ (((x1-a)>=-1?(x1-a+1)/2:(x1-a-1))/2),(((b-x2)>=-1?(b-x2+1)/2:(b-x2-1)/2))+ ((x2-a)>=-1?(x2-a+1)/2:(x2-a-1)/2));
        //     cout<<max1<<endl;    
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