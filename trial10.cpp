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
        int x, y;
        cin >> x >> y;
        if (abs(x - y) >= 2)
        {
            if (x > y)
            {
                cout << "chef" << endl;
            }
            else
            {
                cout << "chefina" << endl;
            }
        }
        else
        {

            if (min(x,y) % 2 == 0)
            {
                cout << "chefina" << endl;

            }
            else
            {
                cout << "chef" << endl;
            }
        }
    }

    return 0;
}