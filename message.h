#pragma once
#include <string>
using namespace std;

class Message {
private:
    string sender;
    string recipient;
    string text;
public:
    Message(const string& s, const string& r, const string& t);
    virtual ~Message() = default;
    
    virtual string type() const = 0;
    virtual double cost() const = 0;
    
    string getSender() const;
    string getRecipient() const;
    string getText() const;
};