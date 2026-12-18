#include "message.h"

Message::Message(const string& s, const string& r, const string& t)
    : sender(s), recipient(r), text(t) {}

string Message::getSender() const { return sender; }
string Message::getRecipient() const { return recipient; }
string Message::getText() const { return text; }