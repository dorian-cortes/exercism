#include "protein_translation.h"

bool str_arr_contains(const char * const *str_arr, const char *target)
{    
    if (target == NULL) return false;

    while (*str_arr != NULL) 
    {
        if (strcmp(*str_arr, target) == 0) return true;
        str_arr++;
    }

    return false;
}

protein_t protein(const char *rna)
{
    static const char *methionine_codons[] = { "AUG", NULL };
    static const char *phenylalanine_codons[] = { "UUU", "UUC", NULL };
    static const char *leucine_codons[] = { "UUA", "UUG", NULL };
    static const char *serine_codons[] = { "UCU", "UCC", "UCA", "UCG", NULL };
    static const char *tyrosine_codons[] = { "UAU", "UAC", NULL };
    static const char *cysteine_codons[] = { "UGU", "UGC", NULL };
    static const char *tryptophan_codons[] = { "UGG", NULL };
    static const char *stop_codons[] = { "UAA", "UAG", "UGA", NULL };

    protein_t result = { 0 };
    result.valid = false;
    result.count = 0;
    amino_acid_t *amino_acid_arr = result.amino_acids;

    if(rna == NULL)
    {        
        return result;
    }
    
    int len = strlen(rna);
    char chunk[4] = { 0 };    
    
    for(int i = 0; i < len; i += 3)
    {
        strncpy(chunk, rna + i, 3);
        
        if(str_arr_contains(stop_codons, chunk))
        {            
            break;
        }
        
        if(str_arr_contains(methionine_codons, chunk))
        {
            result.count ++;
            *amino_acid_arr = Methionine;
            amino_acid_arr++;
            continue;
        }
        
        if(str_arr_contains(phenylalanine_codons, chunk))
        {
            result.count ++;
            *amino_acid_arr = Phenylalanine;
            amino_acid_arr++;
            continue;
        }
        
        if(str_arr_contains(leucine_codons, chunk))
        {
            result.count ++;
            *amino_acid_arr = Leucine;
            amino_acid_arr++;
            continue;
        }

        if(str_arr_contains(serine_codons, chunk))
        {
            result.count ++;
            *amino_acid_arr = Serine;
            amino_acid_arr++;
            continue;
        }
        
        if(str_arr_contains(tyrosine_codons, chunk))
        {
            result.count ++;
            *amino_acid_arr = Tyrosine;
            amino_acid_arr++;
            continue;
        }
        
        if(str_arr_contains(cysteine_codons, chunk))
        {
            result.count ++;
            *amino_acid_arr = Cysteine;
            amino_acid_arr++;
            continue;
        }
        
        if(str_arr_contains(tryptophan_codons, chunk))
        {
            result.count ++;
            *amino_acid_arr = Tryptophan;
            amino_acid_arr++;
            continue;
        }        
          
        return result;
    }

    result.valid = true;      
    return result;
}
