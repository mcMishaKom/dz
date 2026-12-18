#pragma once
#include "message.h"

class Letter : public Message {
private:
    string address;
public:
    Letter(const string& s, const string& r, const string& t, const string& addr);

    string type() const override;
    double cost() const override;
    string getAddress() const;
};