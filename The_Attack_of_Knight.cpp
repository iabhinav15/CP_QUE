//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int x1,y1,x2,y2;
    cin>>x1>>y1>>x2>>y2;
    
    if(x1 == x2 && (abs(y1-y2)==2 || abs(y1-y2)==4)){
        cout<<"YES"<<endl;
    }
    else if(y1 == y2 && (abs(x1-x2)==2 || abs(x1-x2)==4) ){
        cout<<"YES"<<endl;
    }
    else if(abs(x1-x2) == 1 && abs(y1-y2) == 1 && (((((x1!=1 && y1!=1) || (x1==1 && y1!=1) || (x1!=1 && y1==1)) && ((x2!=1 && y2!=1)|| (x2==1 && y2!=1) || (x2!=1 && y2==1))) && (((x1!=8 && y1!=8) || (x1!=8 && y1==8) || (x1==8 && y1!=8)) && ((x2!=8 && y2!=8) || (x2==8 && y2!=8) || (x2!=8 && y2==8))) && (((x1!=1 && y1!=8) || (x1==1 && y1!=8) || (x1!=1 && y1==8)) && ((x2!=1 && y2!=8) || (x2!=1 && y2==8) || (x2==1 && y2!=8))) && (((x1!=8 && y1!=1) || (x1==8 && y1!=1) || (x1!=8 && y1==1)) && ((x2!=8 && y2!=1) || (x2==8 && y2!=1) || (x2!=8 && y2==1)))))){
        cout<<"YES"<<endl;
    }
    else if((abs(x1-x2)==3 && abs(y1-y2)==3) || (abs(y1-y2)==4 && abs(x1-x2)==2) || (abs(x1-x2)==4 && abs(y1-y2)==2) || (abs(x1-x2)==1 && abs(y1-y2)==3) || (abs(x1-x2)==3 && abs(y1-y2)==1)){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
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