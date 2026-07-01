#include<iostream>
using namespace std;

int main()
{       
    int n=7;
    for (int i = 1; i < n; i++)
    {
        for (int j = i; j < n; j++)
       
        {   
            cout<<j<<" ";
           
        }
        if(i>1){
                int k=1;
                while (k<i)
                {
                   cout<< k++<<" ";
                }
                

        }
        cout<<endl;
        
    }
    
    

    return 0;
}