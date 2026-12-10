#include "prime_factors.h"

bool is_prime(uint64_t n) 
{
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (uint64_t i = 5; i <= n / i; i += 6) 
    {
        if (n % i == 0 || n % (i + 2) == 0) 
        {
            return false;
        }
    }
    
    return true;
}

size_t find_factors(uint64_t n, uint64_t factors[static MAXFACTORS])
{    
    size_t found = 0;    
    
    for(uint64_t i = 2; i <= n; i++)
    {        
        if(n % i == 0 && is_prime(i))
        {
            n = n / i;            
            factors[found++] = i;
            i = 1;
        }
    }

    return found;        
}
