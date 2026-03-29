#pragma once
#include "SymString.h"

class BinString : public SymString
{
private:
    void validateBin(const string&);

    int toDec(const string&) const;
    string fromDec(int) const;

public:
    BinString();
    BinString(string id, string val);
    BinString(const BinString&);

    void setValue(string);

    void ShowDec() const override;
    operator string() const;

    friend istream& operator>>(istream&, BinString&);
    friend BinString operator+(const BinString&, const BinString&);
};