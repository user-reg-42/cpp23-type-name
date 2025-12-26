#include <cpp23/type_name.hpp>
#include <print>
#include <vector>
#include <optional>
#include <string>
#include <array>

int main() {
    std::println("=== cpp23-type-name — Full Demo ===");

    std::println("Full type_name<T>():");
    std::println("  int:                     {}", cpp23::type_name<int>());
    std::println("  std::string:             {}", cpp23::type_name<std::string>());
    std::println("  std::vector<int>:        {}", cpp23::type_name<std::vector<int>>());
    std::println("  std::optional<double>:   {}", cpp23::type_name<std::optional<double>>());
    std::println("  std::array<int, 5>:      {}", cpp23::type_name<std::array<int, 5>>());

    std::println("\npretty_type_name<T>():");
    std::println("  int:                     {}", cpp23::pretty_type_name<int>());
    std::println("  std::string:             {}", cpp23::pretty_type_name<std::string>());
    std::println("  std::vector<int>:        {}", cpp23::pretty_type_name<std::vector<int>>());
    std::println("  std::optional<double>:   {}", cpp23::pretty_type_name<std::optional<double>>());
    std::println("  std::array<int, 5>:      {}", cpp23::pretty_type_name<std::array<int, 5>>());

    std::println("\nZero-cost compile-time reflection — ready for C++23!");
    return 0;
}
