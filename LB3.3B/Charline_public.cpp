//Charline_public.cpp
#define _CRT_SECURE_NO_WARNINGS
#include "CharLine_Public.h"
#include <cstring>

CharLine_Public::CharLine_Public() : CharLine() {}
CharLine_Public::CharLine_Public(const char* str) : CharLine(strlen(str), str) {}

char CharLine_Public::GetCharAt(int index) const {
    if (index >= 0 && index < GetN()) return GetS()[index];
    return '\0';
}

bool CharLine_Public::ContainsChar(char c) const {
    if (!GetS()) return false;
    return strchr(GetS(), c) != nullptr;
}

CharLine_Public operator + (const CharLine_Public& a, const CharLine_Public& b) {
    std::string combined = std::string(a.GetS() ? a.GetS() : "") +
        std::string(b.GetS() ? b.GetS() : "");
    return CharLine_Public(combined.c_str());
}

bool CharLine_Public::operator == (const CharLine_Public& other) const {
    if (!GetS() || !other.GetS()) return GetS() == other.GetS();
    return strcmp(GetS(), other.GetS()) == 0;
}

bool CharLine_Public::ContainsSubstring(const char* sub) const {
    if (!GetS() || !sub) return false;
    return strstr(GetS(), sub) != nullptr;
}