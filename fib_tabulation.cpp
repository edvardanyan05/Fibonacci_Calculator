#include "fibonacci.hpp"

size_t fib_tabulation(size_t n){
    if(n <= 1)
        return n;

    static vector<long long> mem(n + 1 , -1);
    if (mem.size() <= n)
        mem.resize(n + 1, -1);
    mem[0] = 0;
    mem[1] = 1;

    for(size_t i = 2; i <= n; ++i)
        mem[i] = mem[i - 1] + mem[i - 2];
    return mem[n]; 
}