#include <iostream>
using namespace std;

int cstrLength(char* c) {
    int length = 0;
    while (*c != '\0') {
        length++;
        c++;
    }
    return length;
}

int main() {
    string str;
    getline(cin, str);


    cout << cstrLength(&str[0]) << endl;

    return 0;
}
