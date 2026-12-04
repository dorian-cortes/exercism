#include "reverse_string.h"

char *reverse(const char *value)
{
    if(value == NULL) return NULL;
    
    int len = strlen(value);    
    
    char *rval = malloc(sizeof(char) * (len + 1));
    if(rval == NULL) return NULL;
    memset(rval, '\0', sizeof(char) * (len + 1));

    for(int i = 0; i < len; i++)
    {
        int d = len - 1 - i;
        rval[i] = value[d];
    }

    return rval;
}
