#include <iostream>
using namespace std;


int add(int a, int b) {
    return a + b;
}
int main() {
    int a, b;
    cin >> a >> b;
    int (*f)(int, int);
    f = add;
    f(a, b);
    cout << f(a, b) << endl;
    return 0;
}