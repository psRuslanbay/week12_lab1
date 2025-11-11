#include <iostream>
using namespace std;

#define val 33.3
#define number 50

int a;

int& fun() {
    return a;
}

int foo() {
    return a;
}

int main() {
    int n1 = 9, n2 = 11, *ptr_1 = nullptr, *ptr_2 = nullptr, k = 0;
    double t;

    //*ptr_1 = n1;
    ptr_1 = &n1;
    //*ptr_2 = n2;
    ptr_2 = &n2;
    t = val - 1;          // changed operator (-1) to get 32.3
    k = n1 - 1;           // changed operator (-1) to get 8
    //foo() = number;     // invalid: foo() returns int, not reference
    fun() = number;       // valid: fun() returns reference to 'a'
    *ptr_2 = *ptr_1 + 3;  // n2 = 9 + 3 = 12

    cout << a << " " << n2 << " " << t << " " << k << endl;

    return 0;
}
