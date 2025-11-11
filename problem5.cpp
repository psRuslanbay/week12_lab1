#include <iostream>
using namespace std;

void reverseArray(int* arr, int size) {
    int* start=arr;
    int*end=arr+size-1;
    while (start < end) {
        int temp=*start;
        *start=*end;
        *end=temp;
        start++;
        end--;
    }
}

int main() {
    int a;
    cin >> a;
    int arr[a];
    for (int i = 0; i < a; i++) {
        cin >> arr[i];
    }
    reverseArray(arr, a);
    for (int i = 0; i < a; i++) {
        cout << arr[i];
    }
}
