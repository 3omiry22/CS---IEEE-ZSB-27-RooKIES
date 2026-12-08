#include<iostream>
#include<cmath>
using namespace std;

long long gcd (long long a, long long b){
    if (b == 0){
        return a;
    }
    return gcd (b,a%b);
}

int main (){
   long long x;
   cin >> x;

   long long start = sqrt(x);

    while ((start+1)*(start+1) <= x){
        start++;
    }

   long long a = 1, b = x;

   for (long long i=start; i>=1; i--){
       if (x % i == 0){
          long long y = x/i;

          if (gcd(i, y) == 1){
             a = i;
             b = y;
             break;
          }
       }
   }

   cout << a << " " << b;

}