#include <iostream>
using namespace std;
bool greaterThan10(int n) {

    if (n>10) {
        return true;
    }
    else {
        return false;
    }
}
int main() {
    int n;
    cin >> n;
    bool (*f)(int) = greaterThan10;
    int count = 0;
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        if (f(a)) {
            count++;
        }
    }
    cout << count << endl;
    return 0;

}