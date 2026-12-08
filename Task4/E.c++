#include <iostream>
using namespace std;

int main (){

  int r;
  cin>>r;

  while (r--){
     int n;
     cin >> n;

     int ans = 0;

     if (n % 2 == 0){
        int h = n/2;
        ans = h/2 + 1;
     }

     cout << ans << endl;
  }


}