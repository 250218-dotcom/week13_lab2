#include <iostream>
using namespace std;

int isEven(int x) {
    return x % 2 == 0;
}

int main() {
    int n;
    cin >> n;

    int arr[100];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int (*fp)(int) = isEven;

    int count = 0;
    for(int i = 0; i < n; i++) {
        if(fp(arr[i])) count++;
    }

    cout << count;
}