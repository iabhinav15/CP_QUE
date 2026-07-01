#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n; 
    int arr[n];
    int sum=0;
    bool flag=false;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    for (int i = 0; i < n-1; i++)
    {
        sum += arr[i];
        if((arr[i+1]<=sum) && (arr[i+1]!=0)){
            flag=true;
            break;  
        }
    }
    if(flag){
        cout<<-1<<endl;
    }
    else{
        int _sum=0;
        for (int i = 0; i < n; i++)
        {
            _sum += arr[i];
            cout<<_sum<<" ";
        }
        cout<<endl;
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