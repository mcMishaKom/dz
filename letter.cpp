#include "letter.h"

Letter::Letter(const string& s, const string& r, const string& t, const string& addr)
    : Message(s, r, t), address(addr) {}

string Letter::type() const { return "Letter"; }
double Letter::cost() const { return 2.0; }
string Letter::getAddress() const { return address; }