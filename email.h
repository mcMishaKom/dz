#pragma once
#include "message.h"

class Email : public Message {
private:
    string subject;
public:
    Email(const string& s, const string& r, const string& t, const string& subj);
    
    string type() const override;
    double cost() const override;
    string preview() const;
};