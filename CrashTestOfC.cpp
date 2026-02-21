

#include <iostream>

int main() {
    int arr[5] = {1, 2, 3, 4, 5};

    // This is an error! We are accessing the 10th element of a 5-element array.
    std::cout << "Accessing out of bounds: " << arr[10] << std::endl;

    return 0;
}

