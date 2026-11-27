
#include <iostream>
#include "myHeap.h"

int main()
{
    myHeap heap;

    std::cout << "=== Max Heap Test ===\n";

    // Test empty()
    std::cout << "Is heap empty? "
              << (heap.empty() ? "Yes" : "No") << '\n';

    // Test insert()
    int values[] = {10, 40, 20, 60, 30, 50, 70};

    std::cout << "\nInserting elements:\n";

    for (int value : values)
    {
        heap.insert(value);
        std::cout << "Inserted: " << value
                  << " | Heap size: " << heap.size() << '\n';
    }

    // Test empty() and size()
    std::cout << "\nHeap size: " << heap.size() << '\n';
    std::cout << "Is heap empty? "
              << (heap.empty() ? "Yes" : "No") << '\n';

    // Test removeMax()
    std::cout << "\nRemoving elements (max to min):\n";

    while (!heap.empty())
    {
        std::cout << heap.removeMax() << ' ';
    }

    std::cout << "\n\nHeap size after removal: "
              << heap.size() << '\n';

    std::cout << "Is heap empty? "
              << (heap.empty() ? "Yes" : "No") << '\n';

    return 0;
}
