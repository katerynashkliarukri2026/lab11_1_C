
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "functions.h"

int main(void)
{
    char filename[256];

    printf("Enter file name: ");

    if (scanf("%255s", filename) != 1)
    {
        return 1;
    }

    FILE* file = fopen(filename, "r");

    if (file == NULL)
    {
        printf("Error: cannot open file.\n");
        return 1;
    }

    fclose(file);

    if (ContainsOGOorAGA(filename))
    {
        printf("The file contains OGO or AGA.\n");
    }
    else
    {
        printf("The file does not contain OGO or AGA.\n");
    }

    return 0;
}
