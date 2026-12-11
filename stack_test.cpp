#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "stack.h"

TEST_CASE("Stack: PushPop") {
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    CHECK(s.size() == 3);
    CHECK(s.pop() == 3);
    CHECK(s.pop() == 2);
    CHECK(s.pop() == 1);
    CHECK(s.empty());
}

TEST_CASE("Stack: Top") {
    Stack s;
    s.push(10);
    s.push(20);
    CHECK(s.top() == 20);
    CHECK(s.size() == 2);
}

TEST_CASE("Stack: PopEmpty") {
    Stack s;
    CHECK_THROWS(s.pop());
    CHECK_THROWS(s.top());
}

TEST_CASE("Stack: Empty") {
    Stack s;
    CHECK(s.empty());
    s.push(1);
    CHECK(!s.empty());
}