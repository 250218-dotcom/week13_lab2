#include <iostream>
using namespace std;

double square(double x) {
    return x * x;
}
double cube(double x) {
    return x * x * x;
}




int main() {
    double (*fp[2])(double) = { square, cube };
    double x;
    cin >> x;
    for(int i = 0; i < 2; i++) {
        cout << fp[i](x) << endl;
    }
    cout << endl;
    return 0;

}