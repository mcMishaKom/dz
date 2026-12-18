#include "email.h"

Email::Email(const string& s, const string& r, const string& t, const string& subj)
    : Message(s, r, t), subject(subj) {}

string Email::type() const { return "Email"; }
double Email::cost() const { return 0.5; }

string Email::preview() const {
    string t = getText();
    string res_text = subject + " " + t.substr(0, min(20, t.size()));
    if (t.size() > 20) res_text += "...";
    return res_text;
}