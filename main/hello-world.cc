#include <iostream>
#include "main/hello-greet.h"

int main(int argc, char**argv) {
    std::string name = "World";
    if (argc > 1) {
        name = argv[1];
    }
    std::cout << get_greet(name) << std::endl;
    return 0;
}
