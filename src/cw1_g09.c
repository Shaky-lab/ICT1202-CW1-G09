
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <ctype.h>
#include <limits.h>

#define DOMESTIC_RATE 750
#define DOMESTIC_FIXED 3000

#define COMMERCIAL_RATE 650
#define COMMERCIAL_FIXED 10000

#define INDUSTRIAL_RATE 400
#define INDUSTRIAL_FIXED 50000

#define MAX_UNITS 20000

/* Read and validate a whole-number input. */
int read_integer(const char *prompt, int *value)
{
    char input[100];
    char *end;

    printf("%s", prompt);

    if (fgets(input, sizeof(input), stdin) == NULL)
    {
    return -1;
    }

    errno = 0;
    long number = strtol(input, &end, 10);

    if (end == input || errno == ERANGE || number < INT_MIN || number > INT_MAX)
    {
        return 0;
    }

    while (isspace((unsigned char)*end))
    {
        end++;
    }

    if (*end != '\0')
    {
        return 0;
    }

    *value = (int)number;
    return 1;
}

int main(void)
{
    int category;
    int units;
    int rate;
    int fixed;
    int energy;
    int total;

    const char *category_name;
    int result;

    printf("\n====================================\n");
    printf("\n        AFRIVOLT SOLUTIONS\n");
    printf("       ELECTRICITY BILL SYSTEM\n");
    printf("              GROUP 9\n");
    printf("====================================\n");

    /* Step 1: Get customer category. */
{
    int result = read_integer("Enter customer category (1-3): ", &category);

    if (result == -1)
    {
        printf("\nInput ended. Program terminated.\n");
        return 1;
    }

    if (result == 0 || category < 1 || category > 3)
    {
        printf("\nError: Customer category must be a whole number: 1, 2 or 3.\n");
        printf("Program terminated. No bill was calculated.\n");
        return 1;
    }

}

    /* Step 2: Get electricity units. */
{
    int result = read_integer("Enter units consumed (0-20000): ", &units);

    if (result == -1)
    {
        printf("\nInput ended. Program terminated.\n");
        printf("Program terminated. No bill was calculated.\n");
        return 1;
    }

    if (result == 0 || units < 0 || units > MAX_UNITS)
    {
        printf("\nError: Units used must be a whole number from 0 to 20000 kWh.\n");

        return 1;
    }

}

    /* Step 3: Select the correct customer tariff. */
    if (category == 1)
    {
        category_name = "Domestic";
        rate = DOMESTIC_RATE;
        fixed = DOMESTIC_FIXED;
    }
    else if (category == 2)
    {
        category_name = "Commercial";
        rate = COMMERCIAL_RATE;
        fixed = COMMERCIAL_FIXED;
    }
    else
    {
        category_name = "Industrial";
        rate = INDUSTRIAL_RATE;
        fixed = INDUSTRIAL_FIXED;
    }

    /* Step 4: Calculate the electricity bill. */
    energy = units * rate;
    total = energy + fixed;

    /* Step 5: Display the bill receipt. */
    printf("\n====================================\n");
    printf("\n          AFRIVOLT SOLUTIONS\n");
    printf("          ELECTRICITY BILL\n");
    printf("====================================\n");

    printf("Group Number       : 9\n");
    printf("Customer Category  : %s\n", category_name);
    printf("Units Consumed     : %d kWh\n", units);
    printf("Rate Per Unit      : UGX %d\n", rate);

    printf("------------------------------------\n");
    printf("Energy Charge      : UGX %d\n", energy);
    printf("Fixed Charge       : UGX %d\n", fixed);
    printf("------------------------------------\n");
    printf("TOTAL BILL         : UGX %d\n", total);
    printf("====================================\n");

    return 0;
}
