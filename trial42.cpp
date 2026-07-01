#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t,n,x,d;
	std::cin >> t;
	while(t--){
	    int ans=-1;
	    std::cin >> n;
	    for(int i=1;i<=n;i++){
	        std::cin >> x;
	        d=abs(i-x);
	        if(ans==-1 && d>0){
	            ans=d;
	        }
	        else if(d>0){
	            ans=__gcd(ans,d);//look at gcd its not __gcd but it is accepted on codechef
	        }
	    }
	    std::cout << ans << std::endl;
	}
	return 0;
}
