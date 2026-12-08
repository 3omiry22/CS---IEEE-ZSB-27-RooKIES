#include <iostream>
using namespace std;

int main (){
   int t;
   cin>>t;

   while (t--){
       int n;
       cin >> n;

      bool found = 0;

     for (int a=2; a*a*a<=n; a++){
        if (n % a != 0){
            continue;
        }

        int rest = n/a;

         for (int b=a+1; b*b<=rest; b++){
            if (rest % b == 0){
               int c = rest/b;

               if (c > b){
                  cout<<"YES"<<endl;
                  cout<<a<<" "<<b<<" "<<c<<endl;
                  found = 1;
                  break;
               }
            }
         }

        if (found){
           break;
        }
     }

     if (found == 0){
         cout<<"NO"<<endl;
     }
   }


}