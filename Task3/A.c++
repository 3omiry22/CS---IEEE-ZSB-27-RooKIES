#include <iostream>
using namespace std;

int calc_attacks(int H,int A)
{
    int attacks= H/A;

    if (H%A !=0)
    {
    attacks++;
    }

    return attacks;
}

int main()
{
    int H, A;
    cin >> H >> A;

    cout << calc_attacks(H,A);

}
