
#include <stdio.h>

int main()
{
    int a[8][8];
    int i, j;
    int sum, count;

    float avg, minAvg = 0;
    int driestField = -1;

    printf("Enter 8 x 8 matrix elements:\n");
    printf("Enter -1 for missing readings:\n");

    /* Reading matrix */
    for(i = 0; i < 8; i++)
    {
        for(j = 0; j < 8; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    /* Finding average of each field */
    for(i = 0; i < 8; i++)
    {
        sum = 0;
        count = 0;

        for(j = 0; j < 8; j++)
        {
            if(a[i][j] != -1)
            {
                sum = sum + a[i][j];
                count++;
            }
        }

        if(count > 0)
        {
            avg = (float)sum / count;

            printf("Field %d Average = %.2f\n",
                   i + 1, avg);

            if(driestField == -1 || avg < minAvg)
            {
                minAvg = avg;
                driestField = i + 1;
            }
        }
        else
        {
            printf("Field %d has no valid readings\n",
                   i + 1);
        }
    }

    /* Displaying driest field */
    if(driestField != -1)
    {
        printf("\nDriest Field = %d\n",
               driestField);

        printf("Lowest Average = %.2f\n",
               minAvg);
    }
    else
    {
        printf("\nNo valid field readings\n");
    }

    return 0;
}

