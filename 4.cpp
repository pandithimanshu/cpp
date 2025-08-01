#include <iostream>
#include <cstring>
using namespace std;

void showAddress(const char* str) {
    cout << "Address of each character in the string:" << endl;
    for (int i = 0; i < strlen(str); i++) {
        cout << "Character: " << str[i] << ", Address: " << (void*)&str[i] << endl;
    }
}

void concatenateStrings(char* str1, const char* str2) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    for (int i = 0; i < len2; i++) {
        str1[len1 + i] = str2[i];
    }
    str1[len1 + len2] = '\0';
    cout << "Concatenated string: " << str1 << endl;
}

int compareStrings(const char* str1, const char* str2) {
    int result = strcmp(str1, str2);
    if (result == 0) {
        cout << "Strings are equal" << endl;
    } else if (result < 0) {
        cout << "String 1 is less than String 2" << endl;
    } else {
        cout << "String 1 is greater than String 2" << endl;
    }
    return result;
}

int calculateLength(const char* str) {
    int length = 0;
    while (*str != '\0') {
        length++;
        str++;
    }
    return length;
}

void convertToLowercase(char* str) {
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] += 32;
        }
    }
    cout << "String in lowercase: " << str << endl;
}

void reverseString(char* str) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
    cout << "Reversed string: " << str << endl;
}

void insertString(char* str1, const char* str2, int position) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    for (int i = len1 - 1; i >= position - 1; i--) {
        str1[i + len2] = str1[i];
    }
    for (int i = 0; i < len2; i++) {
        str1[position - 1 + i] = str2[i];
    }
    str1[len1 + len2] = '\0';
    cout << "String after insertion: " << str1 << endl;
}

int main() {
    char str1[100], str2[100];
    int choice, position;

    cout << "Enter string 1: ";
    cin.getline(str1, 100);

    cout << "Enter string 2: ";
    cin.getline(str2, 100);

    cout << "Menu:" << endl;
    cout << "1. Show address of each character in string" << endl;
    cout << "2. Concatenate two strings" << endl;
    cout << "3. Compare two strings" << endl;
    cout << "4. Calculate length of the string" << endl;
    cout << "5. Convert all lowercase characters to uppercase" << endl;
    cout << "6. Reverse the string" << endl;
    cout << "7. Insert a string in another string at a user specified position" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            showAddress(str1);
            break;
        case 2:
            concatenateStrings(str1, str2);
            break;
        case 3:
            compareStrings(str1, str2);
            break;
        case 4:
            cout << "Length of string 1: " << calculateLength(str1) << endl;
            cout << "Length of string 2: " << calculateLength(str2) << endl;
            break;
        case 5:
            convertToLowercase(str1);
            break;
        case 6:
            reverseString(str1);
            break;
        case 7:
            cout << "Enter the position to insert string 2: ";
            cin >> position;
            insertString(str1, str2, position);
            break;
        default:
            cout << "Invalid choice" << endl;
            break;
    }

    return 0;
}