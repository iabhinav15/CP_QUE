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
        int cnt1=0;
        int cnt2=0;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            if((i%2==0 && arr[i]%2!=0) ){
                    cnt1++;
            }
            if((i%2!=0 && arr[i]%2==0)){
                    cnt2++;
            }
        }
        if(cnt1==cnt2){
            cout<<cnt1<<endl;
        }
        else{
            cout<<-1<<endl;
        }

        
    }
    

    return 0;
}