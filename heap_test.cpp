#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "heap.h"

TEST_CASE("Heap: PushPop") {
    Heap h;
    h.push(10);
    h.push(20);
    h.push(5);
    CHECK(h.size() == 3);
    CHECK(h.pop() == 20);
    CHECK(h.pop() == 10);
    CHECK(h.pop() == 5);
    CHECK(h.empty());
}

TEST_CASE("Heap: PopEmpty") {
    Heap h;
    CHECK_THROWS(h.pop());
}

TEST_CASE("Heap: Order") {
    Heap h;
    h.push(1);
    h.push(2);
    h.push(3);
    h.push(4);
    h.push(5);
    CHECK(h.pop() == 5);
    CHECK(h.pop() == 4);
    CHECK(h.pop() == 3);
}