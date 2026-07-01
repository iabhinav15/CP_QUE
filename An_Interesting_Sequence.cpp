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
        int k;cin>>k;
        int cnt=0;
        while (1)
        {
            if(k%2==0){
                cnt++;
                k=k/2;
            }
            if(k%2!=0){
                break;
            }

        }
        cout<<cnt<<endl;

    }
    

    return 0;
}