#include <stdio.h>
#include "password_analyzer.h"
#include "entropy.h"

int main(void)
{
    const char password[] = "Abc123!";

    size_t length = get_length(password);

    CharacterAnalysis result = analyze_characters(password);

    printf("=== PASSWORD ANALYZER ===\n");

    printf("Longueur : %zu\n", length);
    printf("Minuscules : %d\n", result.lowercase);
    printf("Majuscules : %d\n", result.uppercase);
    printf("Chiffres : %d\n", result.digits);
    printf("Symboles : %d\n", result.special);

    return 0;
}