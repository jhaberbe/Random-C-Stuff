# 

/* 
https://www.codewars.com/kata/554e4a2f232cdd87d9000038/solutions/c

Apparently, this enables you to do O(1) lookups for complements instead of O(n) searches. And the pattern looks very simple. 
*/

#include <stdlib.h>
#include <malloc.h>

static const char dna_compl_map[] = {
    ['A'] = 'T',
    ['T'] = 'A',
    ['C'] = 'G',
    ['G'] = 'C'
};

