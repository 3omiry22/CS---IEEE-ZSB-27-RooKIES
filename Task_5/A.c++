
#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int cnt = 1, maxx = 1;

    for (int i = 1; i < s.size(); i++) {
        if (s[i] == s[i - 1]) {
            cnt++;
        } 
        else {
            cnt = 1;
        }

        if (cnt > maxx) {
            maxx = cnt;
        }
    }

    cout << maxx << endl;

    return 0;
}
