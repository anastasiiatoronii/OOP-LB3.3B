//Charline_public.h
#pragma once
#include "CharLine.h"

class CharLine_Public : public CharLine {
public:
    CharLine_Public();
    CharLine_Public(const char* str);

    char GetCharAt(int index) const;

    bool ContainsChar(char c) const;

    friend CharLine_Public operator + (const CharLine_Public& a, const CharLine_Public& b);

    bool operator == (const CharLine_Public& other) const;

    bool ContainsSubstring(const char* sub) const;
};