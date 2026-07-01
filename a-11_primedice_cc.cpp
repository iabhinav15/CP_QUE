#include<bits/stdc++.h>
using namespace std;
bool isPrime(int n){

  bool is_prime = true;

  if (n == 0 || n == 1) {
    is_prime = false;
    return is_prime;
  }

  for (int i = 2; i <= n/2; ++i) {
    if (n % i == 0) {
      is_prime = false;
      return is_prime;
      break;
      
    }
  }
  return true;
   }
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--){
        int a, b;
        cin>>a>>b;
        int sum =a+b;
        bool x = isPrime(sum);
        if(x){
            cout<<"Alice"<<endl;
        }
        else{
            cout<<"bob"<<endl;
        }
    }

    return 0;
}