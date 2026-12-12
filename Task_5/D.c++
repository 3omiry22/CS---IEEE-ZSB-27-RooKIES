
#include <iostream>
using namespace std;

struct Number {
    long long value;
    int pos;
};

Number arr[200005];
Number temp[200005];

void mergeSort(int l, int r) {
    if (l >= r)
        return;

    int mid = (l + r) / 2;

    mergeSort(l, mid);
    mergeSort(mid + 1, r);

    int i = l;
    int j = mid + 1;
    int k = l;

    while (i <= mid && j <= r) {
        if (arr[i].value <= arr[j].value) {
            temp[k] = arr[i];
            i++;
        }
        else {
            temp[k] = arr[j];
            j++;
        }
        k++;
    }

    while (i <= mid) {
        temp[k] = arr[i];
        i++;
        k++;
    }

    while (j <= r) {
        temp[k] = arr[j];
        j++;
        k++;
    }

    for (int i = l; i <= r; i++) {
        arr[i] = temp[i];
    }
}

int main() {
    int n;
    long long x;
    cin >> n >> x;

    for (int i = 0; i < n; i++) {
        cin >> arr[i].value;
        arr[i].pos = i + 1;
    }

    mergeSort(0, n - 1);

    int l = 0;
    int r = n - 1;

    while (l < r) {
        long long sum = arr[l].value + arr[r].value;

        if (sum == x) {
            cout << arr[l].pos << " " << arr[r].pos;
            return 0;
        }
        else if (sum < x) {
            l++;
        }
        else {
            r--;
        }
    }

    cout << "IMPOSSIBLE";

}
