//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int a, b, c;
    cin>>a>>b>>c;
    int arr[3]={a,b,c};
    if(a==b && b==c){
        cout<<0<<endl;
    }
    else if(abs(a-b)&1 || abs(b-c)&1 || abs(b-c)&1){
        cout<<-1<<endl;
    }
    else{
        int diff = max(a,max(b,c)) - min(a,min(b,c));
        int cnt = diff/2;
        sort(arr,arr+3); 
        int x = arr[0] + cnt;
        int y = arr[1] + cnt;
        int ans = cnt + abs(x-y)/2;
        cout<<ans<<endl;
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