//accepted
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
        long long int D, d, P, Q;
        cin >> D >> d >> P >> Q;
        long long int amount = 0;
        long long int q = D/d;
        long long int rem = D%d;
        long long int x = q*1LL*P*1LL*d;
        long long int Qd = Q*d;
        long long int ap_sum = (q*(q-1))/2;
        long long int y = Qd*ap_sum;
        long long int z = (P + q*1LL*Q)*1LL*rem;

        cout<<x+y+z<<endl;

    }
        return 0;
}    