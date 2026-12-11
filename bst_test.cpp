#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "bst.h"

TEST_CASE("BST: Insert") {
    BST tree;
    tree.insert(5);
    tree.insert(3);
    tree.insert(7);
    CHECK(tree.root->val == 5);
    CHECK(tree.root->left->val == 3);
    CHECK(tree.root->right->val == 7);
}

TEST_CASE("BST: Search") {
    BST tree;
    tree.insert(5);
    tree.insert(3);
    tree.insert(7);
    CHECK(tree.search(3));
    CHECK(tree.search(7));
    CHECK(!tree.search(10));
}

TEST_CASE("BST: Remove") {
    BST tree;
    tree.insert(5);
    tree.insert(3);
    tree.insert(7);
    tree.remove(3);
    CHECK(!tree.search(3));
    CHECK(tree.search(5));
    CHECK(tree.search(7));
}

TEST_CASE("BST: RemoveNonExistent") {
    BST tree;
    tree.insert(5);
    CHECK_THROWS(tree.remove(10));
}

TEST_CASE("BST: RemoveRoot") {
    BST tree;
    tree.insert(5);
    tree.remove(5);
    CHECK(!tree.search(5));
    CHECK(tree.root == nullptr);
}