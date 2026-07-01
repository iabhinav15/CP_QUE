#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int arr1[n], arr2[n];
        int cnta0 = 0, cnta1 = 0;
        bool flag=false;
        for (size_t i = 0; i < n; i++)
        {
            cin >> arr1[i];
            if (arr1[i] == 0)
                cnta0++;
            if (arr1[i] == 1)
                cnta1++;
        }
        int cntb0 = 0, cntb1 = 0;
        for (size_t i = 0; i < n; i++)
        {
            cin >> arr2[i];
            if (arr2[i] == 0)
                cntb0++;
            if (arr2[i] == 1)
                cntb1++;
        }

        if(cnta0==n && cntb0==n){
            cout<<"YES"<<endl;
            flag=true;
        }
        else if(cnta1==n && cntb1==n){
            cout<<"YES"<<endl;
            flag=true;

        }
        else if(cnta0==n && cntb0!=n){
            cout<<"NO"<<endl;
            flag=true;

        }
        else if(cnta1==n && cntb1!=n){
            cout<<"NO"<<endl;
            flag=true;

        }
        else if(arr1[0]!=arr2[0]){
            cout<<"NO"<<endl;
            flag=true;
        }
        else if(arr1[n-1]!=arr2[n-1]){
            cout<<"NO"<<endl;
            flag=true;
        }
        else if(flag==false) {
            for (size_t i = 0; i < n; i++)
            {
                if(arr1[i]==1 && arr2[i]==0){
                    cout<<"NO"<<endl;
                    flag=true;
                    break;
                }
            }
            
        }
        if(flag==false){
            cout<<"YES"<<endl;
        }
        
    }

    return 0;
}