#include <iostream>
using namespace std;

void power(double* n, const int* p) {
    double base = *n;
    int exp = *p;

    if (exp == 0) {
        *n = 1;
        return;
    }

    for (int i = 1; i < exp; i++) {
        *n *= base;
    }
}

int main() {
    double n;
    int p;

    cin >> n >> p;

    power(&n, &p);

    cout << n;

    return 0;
}
