#ifndef ROTATIONAL_CIPHER_H
#define ROTATIONAL_CIPHER_H

#include <string.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>

char rotate_char(char c, int steps);

char *rotate(const char *text, int shift_key);

#endif
