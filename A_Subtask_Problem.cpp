#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n, m, k;
        cin >> n >> m >> k;
        int arr[n];
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            sum = sum + arr[i];
        }
        if (sum == n)
        {
            cout << 100 << endl;
        }
        else
        {
            int _sum=0;
            for (int i = 0; i < m; i++)
            {
                _sum = _sum + arr[i];
            }
            if(_sum==m){
                cout<< k <<endl;
            }
            else if(_sum<m){
                cout<<0<<endl;
            }
        }
    }

    return 0;
}