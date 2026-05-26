#include <iostream>
#include "FuzzyNumber.h"

int main() {
    std::cout << "=== FuzzyNumber System (Variant 17) ===\n\n";

    FuzzyNumber A, B;

    std::cout << "Input Fuzzy Number A:\n";
    std::cin >> A;

    std::cout << "Input Fuzzy Number B:\n";
    std::cin >> B;

    std::cout << "\nResults:\n";
    std::cout << "A = " << A << "\n";
    std::cout << "B = " << B << "\n";

    std::cout << "A + B = " << (A + B) << "\n";
    std::cout << "A - B = " << (A - B) << "\n";

    try {
        std::cout << "A / B = " << (A / B) << "\n";
    }
    catch (const std::exception& e) {
        std::cerr << "Division failed: " << e.what() << "\n";
    }

    std::cout << "\nTesting increments/decrements on A:\n";
    std::cout << "Original: " << A << "\n";
    std::cout << "Prefix ++A: " << ++A << "\n";
    std::cout << "Postfix A++: " << A++ << " (After: " << A << ")\n";

    std::cout << "\nActive Object Count: " << Object::GetCount() << "\n";

    return 0;
}