#include <iostream>
using namespace std;

void findMinMax(const int* arr, int size, int& minVal, int& maxVal) {
    for (int i = 0; i < size; i++) {
        if (*arr<minVal) {
            minVal = *arr;
        }
        if (*arr>maxVal) {
            maxVal = *arr;
        }
        arr++;
    }
}
int main() {
    int a;
    cin >> a;
    int arr[a];
    for (int i = 0; i < a; i++) {
        cin >> arr[i];
    }
    int maxVal = 0;
    int minVal = arr[0];
    findMinMax(arr,a,maxVal,minVal);
    cout<<"maxVal: "<<maxVal<<endl;
    cout<<"minVal: "<<minVal<<endl;
    return 0;

}
