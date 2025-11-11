#include <iostream>
using namespace std;

void factorial(int n, int *fact) {
    for (int i = 1; i <= n; i++) {
        *fact *= i;
    }

}

int main() {
    int fact=1;
    int a;
    cin>>a;
    factorial(a, &fact);
    cout<<fact;


    return 0;
}
