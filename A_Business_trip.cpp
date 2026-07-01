#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int k; cin>>k;
    int arr[12];
    for (int i = 0; i < 12; i++)
    {
        cin>>arr[i];
    }
    if(k==0){
        cout<<0<<endl;
    }
    else{
        sort(arr,arr+12,greater<int>());
        int sum=0,cnt=0;
        bool flag = false;
        for (int i = 0; i < 12; i++)
        {
            sum += arr[i];
            cnt++;
            if(sum>=k){
                flag=true;
                break;
            }
        }
        if(flag)
            cout<<cnt<<endl;
        else cout<<-1<<endl;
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