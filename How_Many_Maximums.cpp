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
        string str;
        cin >> str;
        int count = 0;

        if (n - 1 < 2)
        {
            count++;   
        }

        if (n - 1 >= 2)
        {
            if (str[0] == '1')
            {
                count++;
            }
            if (str[n - 2] == '0')
            {
                count++;
            }

            // cout<<str[2]<<endl;
            // cout<<str[3]<<endl;
            for (int i = 0; i < n - 2; i++)
            {
                if (str[i] == '0' && str[i + 1] == '1')
                {
                    count++;
                }
            }

            // int i=0;
            // while (i<n-2)
            // {
            //     if (str[i] == 0 && str[i + 1] == 1)
            //     {
            //         cnt++;
            //     }
            //     i++;
            // }
            

        }
        cout << count << endl;
    }

    return 0;
}