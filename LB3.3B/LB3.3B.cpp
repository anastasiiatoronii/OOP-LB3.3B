//LB3.3B.cpp
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "CharLine_Public.h"

int main() {
    CharLine_Public s1, s2;

    std::cout << "Enter first string: ";
    std::cin >> s1;
    std::cout << "Enter second string: ";
    std::cin >> s2;

    std::cout << "\nString 1: " << s1 << " (Length: " << s1.GetN() << ")";
    std::cout << "\nString 2: " << s2 << " (Length: " << s2.GetN() << ")";

    std::cout << "\nCharacter at index 0 of s1: " << s1.GetCharAt(0);

    char searchChar = 'a';
    std::cout << "\nDoes s1 contain '" << searchChar << "'? " << (s1.ContainsChar(searchChar) ? "Yes" : "No");

    CharLine_Public s3 = s1 + s2;
    std::cout << "\nConcatenation (s1 + s2): " << s3;

    std::cout << "\nAre s1 and s2 equal? " << (s1 == s2 ? "Yes" : "No");

    std::string sub;
    std::cout << "\nEnter substring to find in s1: ";
    std::cin >> sub;
    std::cout << "Contains substring? " << (s1.ContainsSubstring(sub.c_str()) ? "Yes" : "No");

    return 0;
}