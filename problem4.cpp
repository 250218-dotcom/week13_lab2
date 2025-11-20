#include <iostream>
using namespace std;
int maxValue(int *ptrs[], int n) {
    int max = *ptrs[0];
    for (int i = 1; i < n; i++) {
        if (*ptrs[i] > max) {
            max = *ptrs[i];
        }
    }
    return max;
}
int main() {
    int n;
    cin >> n;
    int *arr[n];
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        arr[i] = &a;
    }
    cout << maxValue(arr, n);
    return 0;
}