#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, k;
    cin>>n >>k;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    int min_req_score = arr[k-1];

    int count = 0;

    for (int  i = 0; i < n; i++)
    {
        if(min_req_score<=arr[i] && arr[i] != 0){
            count++;
        }
    }
   cout << count << endl;
    
    

    return 0;
}