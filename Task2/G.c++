#include <iostream>
using namespace std;
int main()
{
    int x;
    cin >> x;

    for (int i = 0; i <x; i++)
    {
        int n;
        cin >> n;

        string s, t;
        cin >>s >>t;

        int arr[26] ={0};

        for(int j = 0; j < n; j++)
        {
            arr[s[j]-'a']++;
            arr[t[j] - 'a']--;
        }

        bool same= 1;

        for (int j = 0; j < 26; j++)
        {
            if (arr[j] != 0)
            {
                same = 0;
                break;
            }
        }

        if (same)
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

   
}
