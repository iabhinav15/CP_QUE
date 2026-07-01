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
        int n;
        cin >> n;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            arr[i] = i + 1;
        }

       for (int i = 0; i < (n-2)/2; i++)
       {
            swap(arr[i],arr[n-2-i]);
       }
        for (int i = n-2; i < n; i++)
       {
            swap(arr[i],arr[n-1-i]);
       }
        for (int i = 0; i < n-2; i++)
       {
            swap(arr[i],arr[n-3-i]);
       }
       


        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    return 0;
}