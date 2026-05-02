#include <iostream>
#include "doubly_linked_list_shared.hpp"
 
int main() {
    std::cout << "=== Phase 3: shared_ptr both directions (memory leak demo) ===\n";
    {
        DoublyLinkedList list;
        list.push_back(1);
        list.push_back(2);
        list.push_back(3);
        list.print_forward(std::cout);
    }
    // "Destroying node" will NOT appear here — the cycle keeps nodes alive
    std::cout << "Finished scope\n";
    return 0;
}
