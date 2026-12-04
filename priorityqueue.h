#pragma once
#include <bits/stdc++.h>
using namespace std;

template<typename T>
class PriorityQueue {
private:
    T* heap;
    int sz;
    int sz2;

    void grow() {
        sz2 *= 2;
        T* nnew = new T[sz2];
        for (int i = 0; i < sz; ++i) nnew[i] = heap[i];
        delete[] heap;
        heap = nnew;
    }

    void up(int i) {
        while (i > 0) {
            int pr = (i - 1) / 2;
            if (heap[pr] < heap[i]) {
                swap(heap[pr], heap[i]);
                i = pr;
            } else break;
        }
    }

    void down(int i) {
        while (true) {
            int mx = i;
            int l = 2 * i + 1;
            int r = 2 * i + 2;
            if (l < sz && heap[l] > heap[mx]) mx = l;
            if (r < sz && heap[r] > heap[mx]) mx = r;
            if (mx == i) break;
            swap(heap[i], heap[mx]);
            i = mx;
        }
    }

public:
    PriorityQueue() : sz(0), sz2(4) { heap = new T[sz2]; }
    ~PriorityQueue() { delete[] heap; }

    T top() const {
        if (sz == 0) throw "PriorityQueue is empty";
        return heap[0];
    }

    void push(const T& val) {
        if (sz == sz2) grow();
        heap[sz] = val;
        up(sz);
        sz++;
    }

    T pop() {
        if (sz == 0) throw "PriorityQueue is empty";
        T mx = heap[0];
        heap[0] = heap[sz - 1];
        sz--;
        if (sz > 0) down(0);
        return mx;
    }

    void removeMax() {
        if (sz == 0) throw "PriorityQueue is empty";
        heap[0] = heap[sz - 1];
        sz--;
        if (sz > 0) down(0);
    }

    void merge(const PriorityQueue& other) {
        for (int i = 0; i < other.sz; ++i) push(other.heap[i]);
    }

    bool empty() const { return sz == 0; }
    int size() const { return sz; }
};