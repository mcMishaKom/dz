#include "priorityqueue.h"

int main() {
    PriorityQueue<int> pq1;
    pq1.push(10);
    pq1.push(20);
    pq1.push(5);

    cout << "Максимум: " << pq1.top() << "\n";
    cout << "Размер: " << pq1.size() << "\n";

    cout << "Извлекаем: " << pq1.pop() << "\n";
    cout << "Извлекаем: " << pq1.pop() << "\n";

    PriorityQueue<int> pq2;
    pq2.push(15);
    pq2.push(25);

    pq1.merge(pq2);
    cout << "Максимум после объединения: " << pq1.top() << "\n";

    pq1.removeMax();
    cout << "Максимум после удаления: " << pq1.top() << "\n";

    try {
        PriorityQueue<int> empty;
        empty.pop();
    } catch (const char* x) {
        cout << "Исключение: " << x << "\n";
    }

    return 0;
}