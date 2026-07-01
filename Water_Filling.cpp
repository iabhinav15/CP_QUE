#include<bits/stdc++.h>
using namespace std;

void solve(){

    int a,b,c;
    cin>>a>>b>>c;
    int arr[]={a,b,c};
    int cnt=0;
    for (int i = 0; i < 3; i++)
    {
        if(arr[i]==0) cnt++;
    }
    
    if(cnt>=2) cout<<"Water filling time"<<endl;
    else if(cnt<2) cout<<"Not now"<<endl;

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