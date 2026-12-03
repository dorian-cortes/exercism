#include "sieve.h"

uint32_t sieve(uint32_t limit, uint32_t *primes, size_t max_primes)
{
    if (limit < 2 || 
        primes == NULL || 
        max_primes == 0)
    {
        return 0;
    }    

    uint32_t len = limit + 1;
    bool is_prime[len];    
    memset(is_prime, true, sizeof(is_prime));
    
    is_prime[0] = false;
    is_prime[1] = false;
    
    uint32_t n = 2;    
    
    while(n * n < len)
    {
        if(is_prime[n])
        {
            for(uint32_t i = n * n; i < len; i += n)
            {
                is_prime[i] = false;
            }                    
        }

       n++;
    }

    uint32_t pf = 0;
    for(uint32_t i = 2; i < len && pf < max_primes; i++)
    {       
        if(is_prime[i])
        {
            primes[pf] = i;
            pf++;
        }
    }

    return pf;
}
