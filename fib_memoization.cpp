#include "fibonacci.hpp"

static size_t fib_helper(size_t n, vector<long long> &mem){
    if (n <= 1)
        return n;
    if (mem[n] != -1)
        return mem[n];

    mem[n] = fib_helper(n - 1, mem) + fib_helper(n - 2, mem);
    return mem[n];
}

size_t fib_memoization(size_t n){
    static vector<long long> mem(n + 1, -1);
    if (mem.size() <= n)
        mem.resize(n + 1, -1);
    return fib_helper(n, mem);
}
