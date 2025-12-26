# cpp23-type-name

**Compile-time type name reflection for C++23** — clean, fast, zero-cost.

No macros. No RTTI. No runtime overhead.

Perfect for:
- Debug logging
- Serialization
- Error messages
- Template debugging

### Example

```cpp
#include <cpp23/type_name.hpp>
#include <print>

std::println("Type: {}", cpp23::type_name<std::vector<int>>());
// → Type: std::vector<int, std::allocator<int>>

std::println("Pretty: {}", cpp23::pretty_type_name<std::vector<int>>());
// → Pretty: vector<int, allocator<int>>
