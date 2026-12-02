
#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for (int j = 0; j < t; j++)
    {
        int n;
        cin >> n;

        string s;
        cin >> s;

        bool visited[26] ={false};
        int ans = 0;

        for (int i= 0; i < n; i++)
        {
            int index =s[i] -'A';

            if (visited[index]== false)
            {
                ans += 2;
                visited[index] = true;
            }
            else
            {
                ans++;
            }
        }

        cout<<ans << endl;
    }

   
}
