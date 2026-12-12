
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[200005];
    int st[200005];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int top = -1;

    for (int i = 0; i < n; i++) {

        while (top >= 0 && arr[st[top]] >= arr[i]) {
            top--;
        }

        if (top == -1) {
            cout << 0 << " ";
        }
        else {
            cout << st[top] + 1 << " ";
        }

        top++;
        st[top] = i;
    }

    return 0;
}
