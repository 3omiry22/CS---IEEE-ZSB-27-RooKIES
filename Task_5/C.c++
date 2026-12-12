#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[200005];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int cnt = 0;

    for (int i = 0; i < n; i++) {
        bool found = false;

        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                found = true;
                break;
            }
        }

        if (found == false) {
            cnt++;
        }
    }

    cout << cnt;

    return 0;
}