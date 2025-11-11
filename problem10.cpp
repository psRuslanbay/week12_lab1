#include <iostream>
#include <cctype>   // for tolower()
#include <string>
using namespace std;

char to_lower(const char s) {
    return tolower(s);
}

void countChar(const char *str, int &vowelCount, int &consonantCount) {
    vowelCount = 0;
    consonantCount = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (isalpha(ch)) {  // only count letters
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowelCount++;
            } else {
                consonantCount++;
            }
        }
    }
}

int main() {
    int vCount = 0;
    int cCount = 0;
    string str;

    getline(cin, str);
    countChar(&str[0], vCount, cCount);

    cout << "Vowels: " << vCount << endl;
    cout << "Consonants: " << cCount << endl;

    return 0;
}
