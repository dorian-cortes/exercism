#include "nucleotide_count.h"

char *count(const char *dna_strand)
{
    const char *OUTPUT_FORMAT = "A:%d C:%d G:%d T:%d";
    const int OUTPUT_LEN = strlen(OUTPUT_FORMAT);

    char *output = malloc(OUTPUT_LEN + 1);
    if(output == NULL) return NULL;        
    memset(output, '\0', OUTPUT_LEN + 1);
    
    if(dna_strand == NULL) return output;
    
    int len = strlen(dna_strand);
    int ac = 0;
    int cc = 0;
    int gc = 0;
    int tc = 0;

    for (int i = 0; i < len; i++) {
        switch (dna_strand[i]) {
            case 'A':
                ac++;
                break;
            case 'C':
                cc++;
                break;
            case 'G':
                gc++;
                break;
            case 'T':
                tc++;
                break;
            default:
                return output;
                break;
        }
    }    
    
    snprintf(output, OUTPUT_LEN + 1, OUTPUT_FORMAT, ac, cc, gc, tc);

    return output;
}
