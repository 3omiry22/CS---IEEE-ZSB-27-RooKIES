
#include <iostream>
#include <iomanip>
using namespace std;

double withdraw(int x, double y)
{
    if (x % 5 == 0 && y >= x + 0.50)
    {
        y = y - x - 0.50;
    }

    return y;
}

int main()
{
    int x;
    double y;

    cin >> x >> y;

    cout << fixed << setprecision(2);
    cout << withdraw(x, y);

}
