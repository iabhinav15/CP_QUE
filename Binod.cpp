//not accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,q;
    cin>>n>>q;

    long long int arr[n];

    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    while (q--)
    {
        int k,l1,r1,l2,r2;
        cin>>k>>l1>>r1>>l2>>r2;
        int cnt=0;
        for (size_t i = l1-1; i <= r1-1; i++)
        {
            for (size_t j = l2-1; j <= r2-1; j++)
            {
                long long int x = arr[i]^arr[j];

                long long int temp = 1<<k;

                if(temp & x){
                    cnt++;
                }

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

    int t;
    cin>>t;
    while(t--)
    {
        
        solve();

    }
    

    return 0;
}