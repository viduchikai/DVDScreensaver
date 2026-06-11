#include "iostream"
#include "foo.hpp"

int main(int agc, char *argv[]) {
    std::cout << "hello from src/" << std::endl;
    foo();
    return 0;
}
