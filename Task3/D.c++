
#include <iostream>
using namespace std;

int count_digits(int n, int k)
{
    int count = 0;

    while (n > 0)
    {
        n = n / k;
        count++;
    }

    return count;
}

int main()
{
    int n, k;
    cin >> n >> k;

    cout << count_digits(n, k);

    return 0;
}
