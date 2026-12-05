#pragma once

#include "product.hpp"

#include <optional>

class ProductRepository {
public:
    virtual ~ProductRepository() = default;
    virtual std::optional<Product> findById(int id) const = 0;
};
