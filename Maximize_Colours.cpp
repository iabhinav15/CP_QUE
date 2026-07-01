#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--){
        int x,y,z;
        cin>>x>>y>>z;
        int arr[3]={x,y,z};
        int colors = 0;

        if(arr[0]>0){
            colors++;
            arr[0]=arr[0]-1;
        }
        if(arr[1]>0){
            colors++;
            arr[1]=arr[1]-1;
        }
        if(arr[2]>0){
            colors++;
            arr[2]=arr[2]-1;
        }

        sort(arr,arr+3, greater<int>());
        
        if(arr[0] >=1 && arr[1]>=1){
            colors++;
            arr[0]--;
            arr[1]--;
        }
        if(arr[0]>=1 && arr[2]>=1){
            colors++;
            arr[0]--;
            arr[2]--;
        }
        if(arr[1]>=1 && arr[2]>=1){
            colors++;
            arr[1]--;
            arr[2]--;
        }

        cout<<colors<<endl;
        

    }

    return 0;
}