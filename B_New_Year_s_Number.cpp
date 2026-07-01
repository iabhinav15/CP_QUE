//not done
#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n;
    int no_of_digits=log10(n)+1;
    if(n<2020){
        cout<<"NO"<<endl;
    }
    else{
        int div = pow(10,no_of_digits-4+1);
        int x = n/div;
        int y = x*div;
        if(y%2020==0){
            int rem = n%(div);
            int q = y/2020;
            if(q>=rem){
                cout<<"YES"<<endl;
            }
            else cout<<"NO"<<endl;
    cout<<x<<" "<<y<<" "<<rem<<" "<<div<<endl;
        }
        else if(y%2021==0){
            // int div = pow(10,no_of_digits-4+1);
            int rem = n%(div);
            int q = y/2021;
            if(q>=rem){
                cout<<"YES"<<endl;
            }
            else cout<<"NO"<<endl;
    cout<<x<<" "<<y<<" "<<rem<<" "<<div<<endl;
    
        }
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