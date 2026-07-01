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
        int n,x;
        cin>>n>>x;
        int income = 1<<x;

        int saving = income>>n;

        cout<<saving<<endl;

    }
    

    return 0;
}