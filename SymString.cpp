#include "SymString.h"

void SymString::validate(const string& s)
{
    if (s.empty())
    {
        cout << "Empty string!\n";
        exit(1);
    }
}

SymString::SymString() : id("0"), value("0") {}

SymString::SymString(string i, string v)
{
    setId(i);
    setValue(v);
}

SymString::SymString(const SymString& other)
{
    id = other.id;
    value = other.value;
}

void SymString::setId(string i)
{
    validate(i);
    id = i;
}

string SymString::getId() const { return id; }

void SymString::setValue(string v)
{
    validate(v);
    value = v;
}

string SymString::getValue() const { return value; }

void SymString::ShowDec() const
{
    cout << "String: " << value << endl;
}

SymString& SymString::operator=(const SymString& other)
{
    if (this != &other)
    {
        setId(other.id);
        setValue(other.value);
    }
    return *this;
}

SymString operator+(const SymString& a, const SymString& b)
{
    return SymString(a.getId() + "_" + b.getId(),
        a.getValue() + b.getValue());
}

SymString::operator string() const
{
    return "ID: " + getId() + " Value: " + getValue();
}

ostream& operator<<(ostream& out, const SymString& s)
{
    out << string(s); 
    return out;
}

istream& operator>>(istream& in, SymString& s)
{
    string id, val;

    cout << "Enter id: ";
    in >> id;

    cout << "Enter value: ";
    in >> val;

    s.setId(id);      
    s.setValue(val);  

    return in;
}

SymString::~SymString() {}