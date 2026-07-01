#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int r,g,b; cin>>r>>g>>b;
    int arr[3] = {r,g,b};
    int x=-1;
    while (arr[0]>0 or arr[1]>0 or arr[2]>0 )
    {
        if(arr[0]>0){
            arr[0] -= 2;
            x++;
        }
        else if(arr[1]>0 || arr[2]>0)  x++;
        if(arr[1]>0){
            arr[1] -= 2;
            x++;
        }
        else if(arr[2]>0 || arr[0]>0)  x++;

        if(arr[2]>0){
            arr[2] -= 2;
            x++;
        }
        else if(arr[0]>0 || arr[1]>0)  x++;
        
    }
    cout<<(30+x)<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

     solve();

    
    

    return 0;
}