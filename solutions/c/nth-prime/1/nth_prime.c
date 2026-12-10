#include "nth_prime.h"

bool is_prime(uint32_t n)
{
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (uint32_t i = 5; i <= n / i; i += 6) if (n % i == 0 || n % (i + 2) == 0) return false;    
    return true;
}

uint32_t nth(uint32_t target)
{
    uint32_t n = 0;
    uint32_t p = 0;
    
    while(p < target)
    {
        if(is_prime(n)) p++;
        if(p == target) return n;
        
        n++;
    }
    
    return 0;
}
