
#include <stdio.h>
#include <string.h>

#define SIZE 32

int readLine(char str[], int size)
{
    int ch;
    size_t len;

    if (fgets(str, size, stdin) == NULL)
        return 0;

    len = strlen(str);

    if (len > 0 && str[len - 1] == '\n')
    {
        str[len - 1] = '\0';
    }
    else
    {
        ch = getchar();

        if (ch != '\n' && ch != EOF)
        {
            while (ch != '\n' && ch != EOF)
                ch = getchar();

            return 0;
        }
    }

    return 1;
}

int main()
{
    char field1[SIZE];
    char field2[SIZE];
    char cropLabel[SIZE];

    printf("Enter first field name: ");
    if (!readLine(field1, SIZE))
    {
        printf("Field name is too long!\n");
        return 1;
    }

    printf("Enter second field name: ");
    if (!readLine(field2, SIZE))
    {
        printf("Field name is too long!\n");
        return 1;
    }

    printf("Enter crop label: ");
    if (!readLine(cropLabel, SIZE))
    {
        printf("Crop label is too long!\n");
        return 1;
    }

    printf("\nCrop Label: %s\n", cropLabel);

    if (strcmp(field1, field2) == 0)
    {
        printf("Exact duplicate field names found.\n");
    }
    else
    {
        printf("Field names are different.\n");
    }

    return 0;
}
