#include <iostream>
using namespace std;

double average(double* ptrs[], int size) {
    double sum = 0;
    for(int i = 0; i < size; i++)
        sum += *ptrs[i];
    return sum / size;
}

int main() {
    int n;
    cin >> n;

    double arr[100];
    double* ptrs[100];

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        ptrs[i] = &arr[i];
    }

    cout << average(ptrs, n);
}