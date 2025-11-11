#include <iostream>
using namespace std;

int SumArray(int* arr, int a) {
    int sum = 0;
    for (int i = 0; i < a; i++) {
        sum += *arr;
        arr++;
    }
    return sum;
}

int main() {
    int a;
    cin >> a;
    int arr[a];
    for (int i = 0; i < a; i++) {
        cin >> arr[i];
    }
    cout << SumArray(arr, a);

}
