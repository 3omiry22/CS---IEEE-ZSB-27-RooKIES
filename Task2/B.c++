#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string s;
    cin >> s;

    bool allUpper = 1;
    bool restUpper = 1;
    for (int i = 0; i < s.length(); i++)
    {
        if (islower(s[i]))
           allUpper = 0;
        if (i > 0 && islower(s[i]))
          restUpper = 0;
    }

    if (allUpper || restUpper)
    {
        for (int t=0;t< s.length();t++)
        {
          if (islower(s[t]))
              s[t]=toupper(s[t]);
                  else
                s[t]=tolower(s[t]);
 }
    }

    cout<<s;

  
}

