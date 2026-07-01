#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;cin>>n;
    double arr[n];
    double x=1;
    double sum=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        sum=sum+x*(arr[i]/100);
    }
    double total_size=n*x;
    
    cout<<fixed<<setprecision(12)<<(sum/total_size)*100<<endl;

    
    
    

    return 0;
}