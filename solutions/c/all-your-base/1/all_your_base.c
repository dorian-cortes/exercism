#include "all_your_base.h"

size_t rebase(int8_t *digits, int16_t input_base, int16_t output_base, size_t input_length)
{
    if (digits == NULL || 
        input_length == 0 || 
        input_base < 2 || 
        output_base < 2)
    {
        return 0;
    }    

    int32_t value = 0;
    for (size_t i = 0; i < input_length; i++) 
    {
        if (digits[i] < 0 || 
            input_base <= digits[i])
        {
             return 0;
        }
        
        value = value * input_base + digits[i];
    }

    int8_t reversed[DIGITS_ARRAY_SIZE];
    size_t count = 0;
    
    do 
    {
        reversed[count++] = (int8_t)(value % output_base);
        value /= output_base;
    } 
    while (value > 0);

    for (size_t i = 0; i < count; i++)
    {
        digits[i] = reversed[count - 1 - i];
    }
    
    return count;
}
