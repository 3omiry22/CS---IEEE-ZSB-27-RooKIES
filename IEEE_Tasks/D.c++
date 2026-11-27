#include <iostream>
using namespace std;
int main() 
{
    int cases;
    int num1,num2,num3;
    cin>>cases;
    for(int i=0 ; i<cases ; i++){
        cin>> num1>>num2>>num3;
        if ( num3 == num1+ num2||num2 == num1+ num3||num1 == num2+ num3  )
        {cout<<"YES\n";
        }else {
            cout<<"NO\n";
        }

    }
}