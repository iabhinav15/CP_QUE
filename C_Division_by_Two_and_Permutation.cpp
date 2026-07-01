#include<bits/stdc++.h>
using namespace std;
int tt,n,a[55],x;
int main(){
	cin>>tt;
	while(tt--){
		cin>>n;
		for(int i=0;i<=54;i++)
			a[i]=0;
		for(int i=1;i<=n;i++){
			cin>>x;
			while(x>n)
				x>>=1;
			while(a[x]&&x>0)
				x>>=1;
			a[x]=1;
		}
		if(a[0])
			cout<<"no\n";else
			cout<<"yes\n";
	}
}