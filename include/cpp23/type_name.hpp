#pragma once

#include <string_view>

namespace cpp23 {

/**
 * @brief Full compile-time type name (GCC/Clang)
 * Zero-cost, constexpr, no RTTI
 */
template <typename T>
constexpr std::string_view type_name() {
    constexpr std::string_view func = __PRETTY_FUNCTION__;
    constexpr std::size_t start = func.find("T = ") + 4;
    constexpr std::size_t end = func.rfind("]");
    return func.substr(start, end - start);
}

/**
 * @brief Pretty version — strips prefixes
 */
template <typename T>
constexpr std::string_view pretty_type_name() {
    std::string_view name = type_name<T>();
    if (name.starts_with("class "))  name.remove_prefix(6);
    if (name.starts_with("struct ")) name.remove_prefix(7);
    if (name.starts_with("enum "))   name.remove_prefix(5);
    return name;
}

} // namespace cpp23
