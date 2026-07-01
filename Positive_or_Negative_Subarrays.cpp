#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){

    int n; cin>>n;
    int arr[n+1];
    ll int sum1=0,sum2=0;
    for (int i = 1; i <= n; i++)
    {
        cin>>arr[i];
    }
    for (int i = 1; i <= n; i++)
    {
        if(arr[i]==1){
            sum1 += i;
        }
        if(arr[i]==-1){
            sum2 += i;
        } 
    }
    
    cout<<abs(sum1-sum2)<<endl;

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
