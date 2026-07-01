#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int Mod = 1e9+7;

void solve(){

    int n,m; cin>>n>>m;

    if(n==1 && m==10){
        cout<<-1<<endl;
    }
    else{
        if(m==2 || m==4 || m==8){
            while (n--)
            {
                cout<<8;
            }
            cout<<endl;
        }
        else if(m==5 || m==10){
            if(n==1) cout<<5<<endl;
            else{
                cout<<1;
                for (int i = 0; i < n-1; i++)
                {
                    cout<<0;
                }
            }    
            cout<<endl;
            
        }
        else if(m==3 || m==6){
            while (n--)
            {
                cout<<6;
            }
            cout<<endl;
        }
        else if(m==9){
            while (n--)
            {
                cout<<9;
            }
            cout<<endl;
        }
        else if(m==7){
            while (n--)
            {
                cout<<7;
            }
            cout<<endl;
            
        }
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