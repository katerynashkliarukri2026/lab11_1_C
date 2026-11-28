
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "functions.h"

bool ContainsOGOorAGA(const char* filename)
{
    FILE* file = fopen(filename, "r");

    if (file == NULL)
    {
        return false;
    }

    char line[1024];

    while (fgets(line, sizeof(line), file) != NULL)
    {
        size_t length = strlen(line);

        for (size_t i = 0; i + 2 < length; i++)
        {
            if (strncmp(line + i, "OGO", 3) == 0 ||
                strncmp(line + i, "AGA", 3) == 0)
            {
                fclose(file);
                return true;
            }
        }
    }

    fclose(file);
    return false;
}
