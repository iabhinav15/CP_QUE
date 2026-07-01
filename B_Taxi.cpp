#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[n];
    int cnt1=0,cnt2=0,cnt3=0,cnt4=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        if(arr[i]==1) cnt1++;
        if(arr[i]==2) cnt2++;
        if(arr[i]==3) cnt3++;
        if(arr[i]==4) cnt4++;
    }

    if(cnt1>=cnt3) {
        cnt1 -= cnt3;
    }
    else if(cnt1<cnt3){
        cnt1=0;
    }   
    if(cnt2%2==0){
        cnt2 /= 2; 
    }
    else{
        cnt2 = (cnt2+1)/2;
        if(cnt1>=2) cnt1-=2;
        else if(cnt1==1) cnt1-=1;
    }
    cnt1 = (cnt1+3)/4;
    cout<<cnt4+cnt3+cnt2+cnt1<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

   
        solve();

    
    

    return 0;
}