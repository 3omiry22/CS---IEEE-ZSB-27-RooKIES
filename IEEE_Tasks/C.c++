#include <iostream>
using namespace std;
int main() 
{
  int num  ,R ;
  cin>>num;
for(int i =0;i<num;i++)
{
    cin>>R;
        if(R>=1900)
            cout<<"Division 1\n";
        else if(R>= 1600 && R<=1899)
            cout<<"Division 2\n";
        else if(R>=1400)
            cout<<"Division 3\n";
        else
            cout<<"Division 4\n";
    }}