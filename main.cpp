#include "simplemap.h"

int main() {
    SimpleMap<string, int> m;
    m.add("apple", 1);
    m.add("banana", 2);
    m.add("cherry", 3);
    cout << "Размер: " << m.size() << "\n";
    cout << "apple: " << m.get("apple") << "\n";
    m.update("banana", 20);
    cout << "banana после update: " << m.get("banana") << "\n";
    cout << "cherry есть: " << (m.contains("cherry") ? "да" : "нет") << "\n";
    m.remove("cherry");
    cout << "Размер после удаления: " << m.size() << "\n";
    try { m.get("cherry"); }
    catch (const char* x) { cout << x << "\n"; }
    return 0;
}