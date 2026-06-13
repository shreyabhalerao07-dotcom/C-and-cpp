//remove an element from a list by value
#include <iostream>
#include <list>

int main() {
    std::list<int> numbers = {10, 20, 30, 20, 40, 50};

    // Removes ALL occurrences of the value 20
    numbers.remove(20);

    // Output remaining elements
    for (int num : numbers) {
        std::cout << num << " "; // Output: 10 30 40 50
    }
    
    return 0;
}