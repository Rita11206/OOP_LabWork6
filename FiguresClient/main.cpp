#include <iostream>
#include "FiguresLib.h" // Підключаємо заголовок нашої DLL

int main() {
    using namespace Geometry;

    std::cout << "=== DLL Client Application ===\n\n";

    try {
        // Створення об'єктів, код яких знаходиться в DLL
        std::cout << "1. Creating Line via DLL (Full coords)...\n";
        Line l1(0.0, 0.0, 3.0, 4.0, "Red");
        l1.printInfo();

        std::cout << "\n2. Creating Line via DLL (Overloaded constructor)...\n";
        Line l2(10.0, 10.0, "Green"); // Від (0,0) до (10,10)
        l2.printInfo();

    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
    }

    std::cout << "\n=== End of DLL Test ===\n";
    return 0;
}