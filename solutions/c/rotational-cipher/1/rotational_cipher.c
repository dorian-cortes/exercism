#include "rotational_cipher.h"

char rotate_char(char c, int steps)
{    
    static int ALPHABET_LEN = 26;
    static int lac = (int) 'a';
    static int lzc = (int) 'z';
    static int uac = (int) 'A';
    static int uzc = (int) 'Z';

    if(steps == 0)
    {
        return c;
    }
    
    int cc = (int) c;
    bool is_lower = lac <= cc && cc <= lzc;
    bool is_upper = !is_lower &&  uac <= cc && cc <= uzc;
    
    if(!is_lower && !is_upper)
    {
        return c;
    }
    
    int b = is_lower ? lac : uac;
    
    cc -= b; 
    cc += steps;
    
    int rc = ((cc % ALPHABET_LEN) + ALPHABET_LEN) % ALPHABET_LEN;
    int r = b + rc;
    
    return (char) r;
}

char *rotate(const char *text, int shift_key)
{
    int text_len = strlen(text);
    
    char * result = malloc(sizeof(char) * (text_len + 1));    
    if(result == NULL) return NULL;
    result[text_len] = '\0';

    for (int i = 0; i < text_len; i++)
    {
       result[i] = rotate_char(text[i], shift_key);
    }

    return result;
}
