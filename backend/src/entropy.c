#include <math.h>
#include "entropy.h"

double calculate_entropy(size_t length, int alphabet_size)
{
    if (length == 0 || alphabet_size <= 1)
    {
        return 0.0;
    }

    return length * log2((double)alphabet_size);
}