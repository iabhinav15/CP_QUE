#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    int n; cin>>n;
    int arr[n];
    int sum=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        sum += arr[i];
    }
    double x = 4.5*n - sum;
    if((sum/(double)n) >= 4.5){
        cout<<"0"<<endl;
    }
    else{
        sort(arr,arr+n);
        int cnt=0;
        for (int i = 0; i < n; i++)
        {   
            if(x>0){
                cnt++;
                x -= (5-arr[i]);
            }

        }
        cout<<cnt<<endl;
        
    }
    
    

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t;
    // cin>>t;
    // while(t--)
    // {
        
        solve();

    // }
    

    return 0;
}