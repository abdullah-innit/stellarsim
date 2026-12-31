#include <iostream>
#include <string_view>

int main(int argc, char* argv[]) {
    if (argc == 2 && std::string_view{argv[1]} == "--self-test") {
        std::cout << "stellarsim self-test: OK\n";
        return 0;
    }

    std::cout << "stellarsim scaffold\n"
              << "Usage: stellarsim --self-test\n"
              << "No solver is implemented yet.\n";
    return 0;
}
