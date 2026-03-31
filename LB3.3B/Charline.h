//Charline.h
#pragma once
#include <iostream>
#include <string>

class CharLine {
private:
    int N;
    char* s;

public:
    CharLine();
    CharLine(int n, const char* str);
    CharLine(const CharLine& obj);
    virtual ~CharLine();

    int GetN() const { return N; }
    char* GetS() const { return s; }

    void SetN(int n) { N = n; }
    void SetS(const char* str);

    friend std::ostream& operator << (std::ostream& out, const CharLine& obj);
    friend std::istream& operator >> (std::istream& in, CharLine& obj);
};