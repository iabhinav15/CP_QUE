//accepted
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
        int r,g,b,k;
        cin>>r>>g>>b>>k;
        int arr[3]={r,g,b};
        sort(arr,arr+3);
        if(k==1){
            cout<<k<<endl;
        }
        else{
            if(arr[0]>=k){
                long long int x = (3*1LL*(k-1)) + 1;
                cout<<x<<endl;
            }
            else{
                if(k > arr[0] && k <= arr[1]){
                    long long int w = arr[0]*1LL*3;
                    k = k-arr[0];
                    arr[1] = arr[1]-arr[0];
                    arr[2] = arr[2]-arr[0];
                    long long x1 =  w + ((k-1)*1LL*2) + 1;

                    cout<< x1 <<endl;

                }
                else if(k>arr[1] && k<=arr[2]){
                        long long int w = arr[0]*1LL*3;
                        k=k-arr[0];
                        arr[1]=arr[1]-arr[0];
                        arr[2]=arr[2]-arr[0];
                        long long int w1 = arr[1]*1LL*2;
                        k=k-arr[1];
                        long long int x2=w+w1+k;
                        cout<<x2<<endl;

                }
            }
        }
    }
    

    return 0;
}