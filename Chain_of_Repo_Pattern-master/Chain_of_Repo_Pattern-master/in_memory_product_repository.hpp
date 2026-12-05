#pragma once

#include "product_repository.hpp"

#include <memory>
#include <string>
#include <unordered_map>
#include <vector>

class InMemoryProductRepository final : public ProductRepository {
public:
    InMemoryProductRepository(
        std::string name,
        std::vector<Product> products,
        std::shared_ptr<const ProductRepository> next = nullptr);

    std::optional<Product> findById(int id) const override;

private:
    std::string name_;
    std::unordered_map<int, Product> products_;
    std::shared_ptr<const ProductRepository> next_;
};
