#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    string x, y, z = "";
    cin >> x >> y;
    bool flag = false;
    for (int i = 0; i < x.length(); i++)
    {
        if (x[i] == y[i])
        {
            z.push_back(x[i]);
        }
        else
        {
            if (x[i] > y[i])
                z.push_back(y[i]);
            else
            {
                flag = true;
            }
        }
    }
    if (flag)
    {
        cout << -1 << endl;
    }
    else
    {
        cout << z << endl;
    }
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t;
    // cin>>t;
    // while(t--)
    // {

    solve();

    // }

    return 0;
}