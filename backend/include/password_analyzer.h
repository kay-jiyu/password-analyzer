#ifndef PASSWORD_ANALYZER_H
#define PASSWORD_ANALYZER_H

#include <stdbool.h>
#include <stddef.h>

typedef struct{
int lowercase;
int uppercase;
int digits;
int special;
} CharacterAnalysis;

size_t get_length(const char *password);

CharacterAnalysis analyze_characters(const char *password);

#endif

