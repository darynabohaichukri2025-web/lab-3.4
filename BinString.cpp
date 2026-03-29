#include "BinString.h"

void BinString::validateBin(const string& s)
{
    bool hasOne = false;

    for (char c : s)
    {
        if (c != '0' && c != '1')
        {
            cout << "Not binary!\n";
            exit(1);
        }

        if (c == '1')
            hasOne = true;
    }

    if (!hasOne)
    {
        cout << "Number must be positive (>0)!\n";
        exit(1);
    }
}

BinString::BinString() : SymString("0", "0") {}

BinString::BinString(string i, string v)
{
    setId(i);
    setValue(v);
}

BinString::BinString(const BinString& other) : SymString(other) {}

void BinString::setValue(string v)
{
    validate(v);
    validateBin(v);
    value = v;
}

int BinString::toDec(const string& s) const
{
    int res = 0;
    for (char c : s)
        res = res * 2 + (c - '0');
    return res;
}

string BinString::fromDec(int n) const
{
    if (n == 0) return "0";

    string res = "";
    while (n > 0)
    {
        res = char('0' + n % 2) + res;
        n /= 2;
    }
    return res;
}

void BinString::ShowDec() const
{
    cout << "Decimal: " << toDec(value) << endl;
}

BinString operator+(const BinString& a, const BinString& b)
{
    int sum = a.toDec(a.getValue()) + b.toDec(b.getValue());

    return BinString(
        a.getId() + "_" + b.getId(),
        a.fromDec(sum)
    );
}

BinString::operator string() const
{
    return "ID: " + getId() + " BIN: " + getValue();
}

ostream& operator<<(ostream& out, const BinString& b)
{
    out << string(b);
    return out;
}

istream& operator>>(istream& in, BinString& b)
{
    string id, val;

    cout << "Enter id: ";
    in >> id;

    cout << "Enter binary value: ";
    in >> val;

    b.setId(id);
    b.setValue(val); 

    return in;
}