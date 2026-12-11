#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "list.h"

TEST_CASE("List: PushBack") {
    List l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    CHECK(l.size() == 3);
    CHECK(l.head->val == 1);
    CHECK(l.tail->val == 3);
}

TEST_CASE("List: PushFront") {
    List l;
    l.push_front(1);
    l.push_front(2);
    l.push_front(3);
    CHECK(l.size() == 3);
    CHECK(l.head->val == 3);
    CHECK(l.tail->val == 1);
}

TEST_CASE("List: PopBack") {
    List l;
    l.push_back(1);
    l.push_back(2);
    CHECK(l.pop_back() == 2);
    CHECK(l.size() == 1);
    CHECK(l.tail->val == 1);
}

TEST_CASE("List: PopFront") {
    List l;
    l.push_back(1);
    l.push_back(2);
    CHECK(l.pop_front() == 1);
    CHECK(l.size() == 1);
    CHECK(l.head->val == 2);
}

TEST_CASE("List: PopEmpty") {
    List l;
    CHECK_THROWS(l.pop_back());
    CHECK_THROWS(l.pop_front());
}

TEST_CASE("List: Insert") {
    List l;
    l.push_back(1);
    l.push_back(3);
    l.insert(1, 2);
    CHECK(l.size() == 3);
    CHECK(l.head->next->val == 2);
}

TEST_CASE("List: InsertInvalid") {
    List l;
    l.push_back(1);
    CHECK_THROWS(l.insert(5, 2));
    CHECK_THROWS(l.insert(-1, 2));
}

TEST_CASE("List: Erase") {
    List l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.erase(1);
    CHECK(l.size() == 2);
    CHECK(l.head->next->val == 3);
}

TEST_CASE("List: EraseInvalid") {
    List l;
    l.push_back(1);
    CHECK_THROWS(l.erase(5));
    CHECK_THROWS(l.erase(-1));
}