//Charline.cpp
#define _CRT_SECURE_NO_WARNINGS
#include "CharLine.h"
#include <cstring>

CharLine::CharLine() : N(0), s(nullptr) {}

CharLine::CharLine(int n, const char* str) {
    N = n;
    s = new char[N + 1];
    strncpy(s, str, N);
    s[N] = '\0';
}

CharLine::CharLine(const CharLine& obj) {
    N = obj.N;
    s = new char[N + 1];
    strcpy(s, obj.s);
}

CharLine::~CharLine() {
    delete[] s;
}

void CharLine::SetS(const char* str) {
    delete[] s;
    N = strlen(str);
    s = new char[N + 1];
    strcpy(s, str);
}

std::ostream& operator << (std::ostream& out, const CharLine& obj) {
    if (obj.s) out << obj.s;
    return out;
}

std::istream& operator >> (std::istream& in, CharLine& obj) {
    std::string temp;
    in >> temp;
    obj.SetS(temp.c_str());
    return in;
}