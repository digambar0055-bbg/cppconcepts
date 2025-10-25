Casting in C++ is about converting a value of one type into another type. C++ provides several types of casting mechanisms, ranging from simple C-style casts to the safer, more expressive C++-style casts. Let’s go step by step.

1. C-Style Cast

int i = 10;
double d = (double)i; // C-style cast

 - Simple, works for most conversions.
 - Unsafe: Can bypass type safety, may lead to unexpected behavior.
 - Internally, it can perform static_cast, reinterpret_cast, or const_cast depending on context.

2. C++-Style Casts

C++ introduces four distinct casts to make intentions explicit and safer:

| Cast               | Syntax                            | Purpose / When to Use                                                                            |
| ------------------ | --------------------------------- | ------------------------------------------------------------------------------------------------ |
| `static_cast`      | `static_cast<NewType>(expr)`      | For compile-time type conversions, e.g., int → double, pointer upcast in inheritance             |
| `dynamic_cast`     | `dynamic_cast<NewType*>(expr)`    | For **safe downcasting** in polymorphic hierarchies (requires `virtual` functions)               |
| `const_cast`       | `const_cast<NewType>(expr)`       | Remove or add `const` / `volatile` qualifiers                                                    |
| `reinterpret_cast` | `reinterpret_cast<NewType>(expr)` | Low-level, unsafe cast: converts any pointer type to another pointer type, or pointer to integer |
