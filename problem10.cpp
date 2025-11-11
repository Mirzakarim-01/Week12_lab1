#include <iostream>
using namespace std;

char tolower(const char c) {
    if (c >= 'A' && c <= 'Z') return c + 32;
    return c;
}

void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = 0;
    consonantCount = 0;
    while (*str != '\0') {
        char ch = tolower(*str);
        if ((ch >= 'a' && ch <= 'z')) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowelCount++;
            else
                consonantCount++;
        }
        str++;
    }
}

int main() {
    char str[1000];
    cin >> str;
    int vowels, consonants;
    countChar(str, vowels, consonants);
    cout << "vowels: " << vowels << endl;
    cout << "consonants: " << consonants << endl;
}