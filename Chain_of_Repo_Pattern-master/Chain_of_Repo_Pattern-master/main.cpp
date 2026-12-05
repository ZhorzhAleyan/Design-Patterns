#include "in_memory_product_repository.hpp"

#include <iostream>
#include <memory>
#include <vector>

int main() {
    auto archive = std::make_shared<InMemoryProductRepository>(
        "Archive",
        std::vector<Product>{{3, "Desk lamp", 34.99}});

    auto backup = std::make_shared<InMemoryProductRepository>(
        "Backup",
        std::vector<Product>{{2, "Notebook", 4.50}},
        archive);

    const InMemoryProductRepository primary(
        "Primary",
        {{1, "Coffee mug", 12.99}},
        backup);

    for (const int id : {1, 2, 3, 99}) {
        std::cout << "\nLooking up product " << id << ":\n";

        if (const auto product = primary.findById(id)) {
            std::cout << "Result: " << product->name
                      << " ($" << product->price << ")\n";
        } else {
            std::cout << "Result: product not found.\n";
        }
    }
}
