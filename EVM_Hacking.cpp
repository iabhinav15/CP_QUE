#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c,p,q,r;
        cin>>a>>b>>c>>p>>q>>r;
        int min1 = min(a,min(c,b));
        int max2 = max(p,max(q,r));

        int diff1=p-a;
        int diff2=q-b;
        int diff3=r-c;

        int maxi=max(diff1,max(diff2,diff3));

        double min_votes_ach;
        
        if(maxi==diff1){
             min_votes_ach=(p+b+c);

        }else if(maxi==diff2){
             min_votes_ach=a+q+c;
        }
        else{
            min_votes_ach=a+b+r;
        }


        double min_votes_req=(p+q+r)/2;

        if(min_votes_ach>min_votes_req){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }



    }
    

    return 0;
}