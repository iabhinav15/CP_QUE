//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,k;cin>>n>>k;

        if(k==n-1){
            cout<<-1<<endl;
        }
        else{
            int arr[n];
            for (size_t i = 0; i < n; i++)
            {
                arr[i]=i+1;
            }

            for (size_t i = k; i < n-1; i++)
            {
                swap(arr[i],arr[i+1]);
            }
            

            for (size_t i = 0; i < n; i++)
            {
                cout<<arr[i]<<" ";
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