#include "in_memory_product_repository.hpp"

#include <iostream>
#include <utility>

InMemoryProductRepository::InMemoryProductRepository(
    std::string name,
    std::vector<Product> products,
    std::shared_ptr<const ProductRepository> next)
    : name_(std::move(name)), next_(std::move(next)) {
    for (auto& product : products) {
        products_.emplace(product.id, std::move(product));
    }
}

std::optional<Product> InMemoryProductRepository::findById(int id) const {
    if (const auto product = products_.find(id); product != products_.end()) {
        std::cout << name_ << " repository found product " << id << ".\n";
        return product->second;
    }

    std::cout << name_ << " repository did not find product " << id << ".\n";
    return next_ ? next_->findById(id) : std::nullopt;
}
