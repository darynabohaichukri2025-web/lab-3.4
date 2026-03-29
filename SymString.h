#pragma once
#include <iostream>
#include <string>

using namespace std;

class SymString
{
protected:
    string id;
    string value;

    void validate(const string&);

public:
    SymString();
    SymString(string id, string val);
    SymString(const SymString&);

    void setId(string);
    string getId() const;

    void setValue(string);
    string getValue() const;

    virtual void ShowDec() const;

    SymString& operator=(const SymString&);

    friend SymString operator+(const SymString&, const SymString&);

    virtual ~SymString();
    operator string() const;

    friend istream& operator>>(istream&, SymString&);
    friend ostream& operator<<(ostream&, const SymString&);
};