#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--){
        int r1, r2, r3;
        cin>>r1>>r2>>r3;

        if((r1+r2)<r3 || (r1+r3)<r2 || (r2+r3)<r1){
            cout<< "YES" <<endl;
        }
        else{
            cout<<"NO" <<endl;
        }
    }

    return 0;
}