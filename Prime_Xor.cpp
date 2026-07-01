#include<bits/stdc++.h>
using namespace std;

// bool isPrime(int n)
// {
//     // Corner case
//     if (n <= 1)
//         return false;
 
//     // Check from 2 to n-1
//     for (int i = 2; i < n; i++)
//         if (n % i == 0)
//             return false;
 
//     return true;
// }
void solve(){

    int x, y;cin>>x>>y;
    int a,b,c;
    set<int> s;
    if(x&1 && y&1){
        b=2;
        a=b^x;
        c=y^b;
        s.insert(a);
        s.insert(b);
        s.insert(c);
        for (auto &&i : s)
        {    
            cout<<i<<" ";
        }
        cout<<endl;

    }
    else if(x&1) {
        a=2;
        b=x^a;
        c=y^b;
        // if(isPrime(a) && isPrime(b) && isPrime(c)){
            s.insert(a);
            s.insert(b);
            s.insert(c);
            for (auto &&i : s)
            {    
                cout<<i<<" ";
            }
                cout<<endl;
        // }
        // else{
        //     b=2;
        //     a=b^x;
        //     c=y^b;
        //     s.insert(a);
        //     s.insert(b);
        //     s.insert(c);
        //     for (auto &&i : s)
        //     {    
        //         cout<<i<<" ";
        //     }
        //         cout<<endl;
        // }
        
 
    }
    else if(y&1){
        // b=2;
        // c=y^b;
        // a=x^b;
        // if(isPrime(a) && isPrime(b) && isPrime(c)){
        //     s.insert(a);
        //     s.insert(b);
        //     s.insert(c);
        //     for (auto &&i : s)
        //     {    
        //         cout<<i<<" ";
        //     }
        //         cout<<endl;
        // }
        // else{
            c=2;
            b=y^c;
            a=x^b;
            s.insert(a);
            s.insert(b);
            s.insert(c);
            for (auto &&i : s)
            {    
                cout<<i<<" ";
            }
                cout<<endl;
        // }
    }
    // else{
    //     a=2;
    //     b=x^a;
    //     c=y^b;
    //     if(isPrime(a) && isPrime(b) && isPrime(c)){
    //         s.insert(a);
    //         s.insert(b);
    //         s.insert(c);
    //         for (auto &&i : s)
    //         {    
    //             cout<<i<<" ";
    //         }
    //             cout<<endl;
    //     }
    //     else{
    //         c=2;
    //         b=y^c;
    //         a=x^b;
    //         s.insert(a);
    //         s.insert(b);
    //         s.insert(c);
    //         for (auto &&i : s)
    //         {    
    //             cout<<i<<" ";
    //         }
    //             cout<<endl;
    //     }

    // }

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        
        solve();

    }
    

    return 0;
}