#include <iostream>
using namespace std;

void swapNums(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;

}
int main() {
    int a = 10;
    int b = 20;
    swapNums(&a, &b);
    cout << a << " " << b << " " << endl;

    return 0;
}
