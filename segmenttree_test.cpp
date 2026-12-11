#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "segmenttree.h"

TEST_CASE("SegmentTree: QueryMax") {
    SegmentTree st;
    vector<int> a = {1, 3, 2, 5, 4};
    st.init(5, a);
    SNode res = st.query(1, 5);
    CHECK(res.val == 5);
    CHECK(res.idx == 4);
}

TEST_CASE("SegmentTree: QueryRange") {
    SegmentTree st;
    vector<int> a = {1, 3, 2, 5, 4};
    st.init(5, a);
    SNode res = st.query(2, 4);
    CHECK(res.val == 5);
    CHECK(res.idx == 4);
}

TEST_CASE("SegmentTree: SingleElement") {
    SegmentTree st;
    vector<int> a = {7};
    st.init(1, a);
    SNode res = st.query(1, 1);
    CHECK(res.val == 7);
    CHECK(res.idx == 1);
}

TEST_CASE("SegmentTree: InvalidRange") {
    SegmentTree st;
    vector<int> a = {1, 2, 3};
    st.init(3, a);
    CHECK_THROWS(st.query(1, 10));
    CHECK_THROWS(st.query(0, 2));
    CHECK_THROWS(st.query(2, 1));
}

TEST_CASE("SegmentTree: InvalidSize") {
    SegmentTree st;
    CHECK_THROWS(st.init(0, {}));
}