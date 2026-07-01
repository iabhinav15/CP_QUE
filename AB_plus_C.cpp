#include<bits/stdc++.h>
using namespace std;

void solve(){

    long long int x; cin>>x;
    if(x==1){
        cout<<-1<<endl;
    }
    else if(x==2){
        cout<<1<<" "<<1<<" "<<1<<endl;
    }
    else if(x>1000000){
        if(x&1){
            x-=1;
            int rem = x%1000000;
            int q = x/1000000;
            cout<< q<<" "<<1000000<<" "<<rem+1<<endl;
        }
        else{
            x-=2;
            int rem = x%1000000;
            int q = x/1000000;
            cout<< q<<" "<<1000000<<" "<<rem+2<<endl;
        }
    }
    else if(x&1){
        x -= 1;
        cout<< x/2<<" "<<2<<" "<<1<<endl;
    }
    else{
        x -=2;
        cout<< x/2<<" "<<2<<" "<<2<<endl;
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