#include<iostream>
#include<memory>

template<typename T>
struct PoolAllocator {
    // public:
        using value_type = T;

        PoolAllocator() = default;

        template<typename U>
        PoolAllocator(const PoolAllocator<U>&) {} // required for rebind

        T* allocate(size_t n) {
            std::cout << "Allocating " << n << " objects" << std::endl;
            return static_cast<T*>(::operator new(n * sizeof(T)));
        }

        void deallocate(T* ptr, size_t n){
            std::cout << "Deallocating " << n << " objects" << std::endl;
            ::operator delete(ptr);
        }
        // template<typename U>
        // bool operator==(const PoolAllocator<U>&) { return true; }

        // template<typename U>
        // bool operator!=(const PoolAllocator<U>& a) { return !(*this == a); }

        // Allocators are stateless in this example
        using propagate_on_container_move_assignment = std::true_type;
        using is_always_equal = std::true_type;
};

// Non-member equality operators
template <typename T, typename U>
bool operator==(const PoolAllocator<T>&, const PoolAllocator<U>&) { return true; }

template <typename T, typename U>
bool operator!=(const PoolAllocator<T>& a, const PoolAllocator<U>& b) { return !(a == b); }

int main() {
    std::vector<int, PoolAllocator<int>> vec;
    vec.push_back(10);
    vec.push_back(20);
    return 0;
}