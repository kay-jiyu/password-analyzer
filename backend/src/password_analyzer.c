#include <stdio.h>
#include <string.h>
#include <ctype.h>

#include 'password_analyzer.h'

size_t get_length(const char *password)
{
    if (password == NULL)
    {
        return 0;
    }

    return strlen(password);
}

CharacterAnalysis analyze_characters(const char *password)
{
    CharacterAnalysis result = {0, 0, 0, 0};

    if (password == NULL)
    {
        return result;
    }

    for (size_t i = 0; password[i] != '\0'; i++)
    {
        unsigned char c = (unsigned char)password[i];

        if (islower(c))
        {
            result.lowercase++;
        }
        else if (isupper(c))
        {
            result.uppercase++;
        }
        else if (isdigit(c))
        {
            result.digits++;
        }
        else
        {
            result.special++;
        }
    }

    return result;
}

