#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;cin>>n;
    int arr[n+1];
    int cnt=0;
    arr[0]=0;

    for (size_t i = 1; i <= n; i++)
    {
        cin>>arr[i];

        
    }
    int sum=0;
    for (size_t i = 1; i <= n; i++)
    {   
        sum=sum+arr[i];
        if((((double)(sum)/(double)i*100) == 100)){
            cnt++;
        }
    }
    cout<<cnt<<endl;
    

    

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