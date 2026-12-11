#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "trie.h"

TEST_CASE("Trie: Insert") {
    Trie t;
    t.insert("abc");
    t.insert("ab");
    t.insert("abd");
    vector<string> res;
    t.collect(res);
    CHECK(res.size() == 3);
}

TEST_CASE("Trie: Duplicate") {
    Trie t;
    t.insert("abc");
    t.insert("abc");
    vector<string> res;
    t.collect(res);
    CHECK(res.size() == 2);
}

TEST_CASE("Trie: EmptyString") {
    Trie t;
    CHECK_THROWS(t.insert(""));
}

TEST_CASE("Trie: SingleWord") {
    Trie t;
    t.insert("hello");
    vector<string> res;
    t.collect(res);
    CHECK(res.size() == 1);
    CHECK(res[0] == "hello");
}

TEST_CASE("Trie: Prefix") {
    Trie t;
    t.insert("ab");
    t.insert("abc");
    t.insert("abcd");
    vector<string> res;
    t.collect(res);
    CHECK(res.size() == 3);
}