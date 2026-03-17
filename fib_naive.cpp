#include "fibonacci.hpp"

size_t fib_naive (size_t n){
    if (n <= 1)
        return n;
    return fib_naive(n - 1) + fib_naive(n - 2);
}
