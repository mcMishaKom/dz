#pragma once
#include <bits/stdc++.h>
using namespace std;

template<typename K, typename V>
struct svaz {
    K key;
    V value;
    svaz* next;
    svaz(const K& k, const V& v) : key(k), value(v), next(nullptr) {}
};

template<typename K, typename V>
class SimpleMap {
private:
    svaz<K, V>* head;
    int sz;

    svaz<K, V>* findNode(const K& key) {
        svaz<K, V>* cur = head;
        while (cur) {
            if (cur->key == key) return cur;
            cur = cur->next;
        }
        return nullptr;
    }

public:
    SimpleMap() : head(nullptr), sz(0) {}
    ~SimpleMap() { clear(); }

    void add(const K& key, const V& value) {
        svaz<K, V>* p = findNode(key);
        if (p) { p->value = value; return; }
        p = new svaz<K, V>(key, value);
        p->next = head;
        head = p;
        sz++;
    }

    V get(const K& key) {
        svaz<K, V>* p = findNode(key);
        if (!p) throw "Key not found";
        return p->value;
    }

    void remove(const K& key) {
        if (!head) throw "Key not found";
        if (head->key == key) {
            svaz<K, V>* tmp = head;
            head = head->next;
            delete tmp;
            sz--;
            return;
        }
        svaz<K, V>* cur = head;
        while (cur->next) {
            if (cur->next->key == key) {
                svaz<K, V>* tmp = cur->next;
                cur->next = tmp->next;
                delete tmp;
                sz--;
                return;
            }
            cur = cur->next;
        }
        throw "Key not found";
    }

    void update(const K& key, const V& value) {
        svaz<K, V>* p = findNode(key);
        if (!p) throw "Key not found";
        p->value = value;
    }

    bool contains(const K& key) { return findNode(key) != nullptr; }

    void clear() {
        svaz<K, V>* cur = head;
        while (cur) {
            svaz<K, V>* nxt = cur->next;
            delete cur;
            cur = nxt;
        }
        head = nullptr;
        sz = 0;
    }

    int size() { return sz; }

    void printAll() {
        svaz<K, V>* cur = head;
        while (cur) {
            cout << cur->key << ": " << cur->value << "\n";
            cur = cur->next;
        }
    }
};