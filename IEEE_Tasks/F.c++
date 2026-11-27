
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin>> n;

    int last2 = n%100;
if (last2 <10){
        cout << "0";
}
    cout << last2;

}
