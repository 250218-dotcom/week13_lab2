#include <iostream>
using namespace std;

void reverseArray(int* arr[], int len) {
    for (int i = 0; i < len/2; i++) {
        int *temp = arr[i];
        arr[i] = arr[len-1-i];
        arr[len-1-i] = temp;

    }
}
int main() {
    int n;
    cin >> n;
    int *arr[n];
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        arr[i] = new int(a);

    }
    reverseArray(arr, n);
    for (int i = 0; i < n; i++) {
        cout << *arr[i] << " ";
    }
    cout << endl;
    return 0;
}