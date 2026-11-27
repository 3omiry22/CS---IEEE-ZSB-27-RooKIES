
#include <iostream>

using namespace std;

int main()
{
    int cases;
    char x;
    string word ="codeforces";

    cin >> cases;

    for(int i = 0; i<cases; i++)
    {
        cin >> x;
        bool isFound = false;

        for(int a = 0; a < 10; a++)
        {
            if(x == word[a])
            {
                isFound = 1;
            }
        }

        if(isFound)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << "no\n";
        }
    }

    return 0;
}
