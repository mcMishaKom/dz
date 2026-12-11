#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "simplemap.h"

TEST_CASE("SimpleMap: AddAndGet") {
    SimpleMap<string, int> m;
    m.add("apple", 1);
    m.add("banana", 2);
    CHECK(m.size() == 2);
    CHECK(m.get("apple") == 1);
    CHECK(m.get("banana") == 2);
}

TEST_CASE("SimpleMap: Update") {
    SimpleMap<string, int> m;
    m.add("apple", 1);
    m.update("apple", 10);
    CHECK(m.get("apple") == 10);
}

TEST_CASE("SimpleMap: Remove") {
    SimpleMap<string, int> m;
    m.add("apple", 1);
    m.add("banana", 2);
    m.remove("apple");
    CHECK(m.size() == 1);
    CHECK(!m.contains("apple"));
}

TEST_CASE("SimpleMap: Contains") {
    SimpleMap<string, int> m;
    m.add("apple", 1);
    CHECK(m.contains("apple"));
    CHECK(!m.contains("banana"));
}

TEST_CASE("SimpleMap: Clear") {
    SimpleMap<string, int> m;
    m.add("apple", 1);
    m.add("banana", 2);
    m.clear();
    CHECK(m.size() == 0);
}

TEST_CASE("SimpleMap: Exceptions") {
    SimpleMap<string, int> m;
    CHECK_THROWS(m.get("apple"));
    CHECK_THROWS(m.remove("apple"));
    CHECK_THROWS(m.update("apple", 1));
}