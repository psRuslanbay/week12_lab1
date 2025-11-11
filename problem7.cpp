#include <iostream>
using namespace std;

int findLargestElement(const int* arr, int size) {
    const int* maxPtr = arr;
    for (int i = 0; i < size; i++) {
        if (arr[i] > *maxPtr) {
            maxPtr = &arr[i];
        }
    }
    return *maxPtr;

}
int main() {
    int a;
    cin >> a;
    int arr[a];
    for (int i = 0; i < a; i++) {
        cin >> arr[i];
    }
cout<<findLargestElement(arr, a);

    return 0;

}
