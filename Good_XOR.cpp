#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int n;cin>>n;
        int arr[n];
        int cnt0=0,cnt1=0;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            if(arr[i]==1){
                cnt1++;
            }
            if(arr[i]==0){
                cnt0++;
            }
        }
        if(n&1){
            cout<<-1<<endl;
        }
        else if(cnt0==n){
            cout<<-1<<endl;
        }
        else if(cnt1==2 && n==2){
            cout<<-1<<endl;
        }
        else if(cnt0==cnt1){
            cout<<0<<endl;
        }
        else if(cnt1==n){
            if(n%4==0){
                cout<<n/4<<endl;
            }
            else {
                cout<<(n/4) +2<<endl;
            }
        }
        else{
            if(cnt0<cnt1){
                if((cnt1-cnt0)%4==0){
                    cout<<(cnt1-cnt0)/4<<endl;
                }
                else{
                    cout<<(cnt1-cnt0)/4 +2<<endl;
                }
            }
            else{
                int x=n/2;
                cout<<x-cnt1<<endl;
            }
        }
        
    }
    

    return 0;
}