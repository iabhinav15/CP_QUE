#include<bits/stdc++.h>
using namespace std;
bool areSame(string str)
{
  int first = str[0];
 
  for (int i = 1; i < str.length(); i++)
    if (str[i] != first)
      return 0;
  return 1;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

int t;
    cin>>t;
    while(t--)
    {
        string str;
        cin>>str;
        if(str.length()<=2){
            cout<<"YES"<<endl;
        }else if(areSame(str)){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }

    }
    

    return 0;
}