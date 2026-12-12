#include <iostream>
using namespace std;

int main() {

    int X, N;
    cin >> X >> N;

    int w[105];
    bool attached[105] = {};

    for (int i = 1; i <= N; i++) {
        cin >> w[i];
    }

    int Q;
    cin >> Q;

    int currentWeight = X;

    for (int i = 0; i < Q; i++) {

        int P;
        cin >> P;

        if (attached[P] == false) {
            currentWeight += w[P];
            attached[P] = true;
        }
        else {
            currentWeight -= w[P];
            attached[P] = false;
        }

        cout << currentWeight << endl;
    }

    return 0;
}
