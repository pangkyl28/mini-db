#include "row.hpp"
#include <iostream>

int main() {
    Row row({42, 3.14, "Hello, World!"});
    std::cout << "mini-db is running..." << std::endl;
    std::cout << row << std::endl;
    return 0;
}