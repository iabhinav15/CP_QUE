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
        int arr1[n];
        int arr2[n];
        int arr3[n];
        for (int i = 0; i < n; i++)
        {
            arr3[i] = -1;
        }
        for (int i = 0; i < n; i++)
        {
            cin >> arr1[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> arr2[i];
        }

        for (int i = 1; i < n - 1; i++)
        {
            if (arr2[i] > arr1[i - 1] + arr1[i + 1])
            {
                arr3[i] = arr2[i];
            }
        }
        if (arr2[0] > arr1[1] + arr1[n - 1])
        {
            arr3[0] = arr2[0];
        }
        if (arr2[n - 1] > arr1[n - 2] + arr1[0])
        {
            arr3[n - 1] = arr2[n - 1];
        }

        cout<< *max_element(arr3,arr3+n)<<endl;
    }

    return 0;
}