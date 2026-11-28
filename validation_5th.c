
#include <stdio.h>

/* Function prototypes */
int validateMoisture(int m[], int r[], int n);

int planIrrigation(int m[], int r[], int n,
                   int *duration, int *warning);

void displaySummary(int duration, int warning);

/* Function to validate input */
int validateMoisture(int m[], int r[], int n)
{
    int i;

    for(i = 0; i < n; i++)
    {
        if(m[i] < 0 || m[i] > 100 ||
           r[i] < 0 || r[i] > 100)
        {
            return 1;
        }
    }

    return 0;
}

/* Function to calculate irrigation */
int planIrrigation(int m[], int r[], int n,
                   int *duration, int *warning)
{
    int i;
    int total = 0;
    int tempWarning = 0;

    /* Check output pointers first */
    if(duration == NULL || warning == NULL)
        return 2;

    /* Check input arrays */
    if(m == NULL || r == NULL || n <= 0)
        return 3;

    /* Validate before planning */
    if(validateMoisture(m, r, n) != 0)
        return 1;

    /* Calculate using fresh local variables */
    for(i = 0; i < n; i++)
    {
        if(m[i] < 20 && r[i] < 5)
            total += 30;

        else if(m[i] < 35 && r[i] < 5)
            total += 15;
    }

    /* Apply seasonal limit */
    if(total > 120)
    {
        total = 120;
        tempWarning = 1;
    }

    /* Update outputs only after success */
    *duration = total;
    *warning = tempWarning;

    return 0;
}

/* Summary function */
void displaySummary(int duration, int warning)
{
    printf("\nPlanned Duration = %d minutes\n",
           duration);

    if(warning == 1)
        printf("Warning: Seasonal limit reached\n");
    else
        printf("Warning: No seasonal limit reached\n");
}

int main()
{
    int moisture[3] = {15, 25, 40};
    int rain[3] = {2, 3, 6};

    int duration = 50;
    int warning = 0;
    int error;

    error = planIrrigation(moisture, rain, 3,
                           &duration, &warning);

    if(error == 0)
    {
        printf("Planning successful\n");
        displaySummary(duration, warning);
    }
    else
    {
        printf("Planning failed. Error code = %d\n",
               error);

        printf("Previous duration = %d\n", duration);
    }

    return 0;
}
