#include "simplemap.h"

int main() {
    SimpleMap<string, int> freq;
    string word;
    while (cin >> word) {
        if (freq.contains(word)) {
            freq.update(word, freq.get(word) + 1);
        } else {
            freq.add(word, 1);
        }
    }
    cout << "Частота слов:\n";
    freq.printAll();
    return 0;
}