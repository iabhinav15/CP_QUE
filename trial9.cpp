#include <bits/stdc++.h>
using namespace std;
int smallestDivisor(int n)
{
    int sqrt1 = sqrt(n);
    if (n % 2 == 0)
        return 2;

    for (int i = 3; i <= sqrt1; i += 2)
    {
        if (n % i == 0)
            return i;
    }

    return n;
}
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
        int cnt = 0;
        for (int i = 0; i < y/2; i++)
        {
            x = x + smallestDivisor(x);
            cnt++;
            if(x>=y){
                cout<<cnt<<endl;
                break;
            }
        }
        
    }

    return 0;
}