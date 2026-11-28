
#include <stdio.h>

int main()
{
    int id, moisture, rain;
    int fieldId[100], fieldTotal[100];
    int fields = 0, attempts = 0;
    int i, pos, duration, remaining;

    while (attempts < 100)
    {
        printf("Enter Field ID: ");

        if (scanf("%d", &id) != 1)
            break;

        if (id == -9999)
            break;

        attempts++;

        printf("Enter moisture and rainfall: ");

        if (scanf("%d%d", &moisture, &rain) != 2)
            break;

        /* Validate the readings */
        if (moisture < 0 || rain < 0)
        {
            printf("Invalid record\n");
            continue;
        }

        /* Calculate watering duration */
        if (moisture < 20 && rain < 5)
            duration = 30;
        else if (moisture < 35 && rain < 5)
            duration = 15;
        else
            duration = 0;

        /* Find existing field */
        pos = -1;

        for (i = 0; i < fields; i++)
        {
            if (fieldId[i] == id)
            {
                pos = i;
                break;
            }
        }

        /* Add new field if necessary */
        if (pos == -1)
        {
            pos = fields;
            fieldId[pos] = id;
            fieldTotal[pos] = 0;
            fields++;
        }

        /* Apply seasonal limit */
        remaining = 120 - fieldTotal[pos];

        if (duration > remaining)
            duration = remaining;

        fieldTotal[pos] += duration;

        printf("Planned watering = %d minutes\n",
               duration);
    }

    printf("\nField-wise watering totals:\n");

    for (i = 0; i < fields; i++)
    {
        printf("Field %d = %d minutes\n",
               fieldId[i], fieldTotal[i]);
    }

    if (attempts == 100)
        printf("Maximum input limit reached\n");

    return 0;
}
