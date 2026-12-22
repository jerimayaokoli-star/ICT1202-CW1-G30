
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <limits.h>

#define PHOTO_1_3 400000
#define VIDEO_1_3 600000
#define BOTH_1_3 900000
#define PHOTO_4_6 700000
#define VIDEO_4_6 1000000
#define BOTH_4_6 1500000
#define PHOTO_7_12 1100000
#define VIDEO_7_12 1600000
#define BOTH_7_12 2400000
#define EDITING_FEE 150000

int readWholeNumber(const char prompt[], int *value) {
    char line[100], *end, *start;
    long number;

    printf("%s", prompt);

    if (fgets(line, sizeof line, stdin) == NULL)
        return 0;

    if (strchr(line, '\n') == NULL && !feof(stdin)) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {}
        return 0;
    }

    start = line;
    while (isspace((unsigned char)*start))
        start++;

    if (*start == '\0')
        return 0;

    number = strtol(start, &end, 10);

    if (start == end)
        return 0;

    while (isspace((unsigned char)*end))
        end++;

    if (*end != '\0' || number < INT_MIN || number > INT_MAX)
        return 0;

    *value = (int)number;
    return 1;
}

int main(void) {
    int coverageType, hours, packagePrice = 0, totalCost;
    char customerName[60];

    printf("============================================\n");
    printf("        EVENT AND VENUE HIRE SYSTEM\n");
    printf("              GROUP G30\n");
    printf("============================================\n");

    printf("Enter customer's name: ");

    if (fgets(customerName, sizeof customerName, stdin) == NULL) {
        printf("Invalid customer name. Please try again.\n");
        return 1;
    }

    if (strchr(customerName, '\n') == NULL && !feof(stdin)) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {}
        printf("Customer name is too long.\n");
        return 1;
    }

    customerName[strcspn(customerName, "\n")] = '\0';

    if (customerName[0] == '\0') {
        printf("Customer name cannot be empty.\n");
        return 1;
    }

    printf("\nCOVERAGE OPTIONS\n");
    printf("1. Photography\n");
    printf("2. Video\n");
    printf("3. Photography and Video\n");

    if (!readWholeNumber("\nEnter coverage type (1-3): ", &coverageType)) {
        printf("Invalid coverage type. Please enter a whole number: 1, 2 or 3.\n");
        return 1;
    }

    if (coverageType < 1 || coverageType > 3) {
        printf("Coverage type must be 1, 2 or 3.\n");
        return 1;
    }

    if (!readWholeNumber("Enter number of coverage hours (1-12): ", &hours)) {
        printf("Invalid hours. Please enter a whole number from 1 to 12.\n");
        return 1;
    }

    if (hours < 1 || hours > 12) {
        printf("Hours of coverage must be a whole number from 1 to 12.\n");
        return 1;
    }

    if (hours >= 1 && hours <= 3) {
        switch (coverageType) {
            case 1: packagePrice = PHOTO_1_3; break;
            case 2: packagePrice = VIDEO_1_3; break;
            case 3: packagePrice = BOTH_1_3; break;
        }
    } else if (hours >= 4 && hours <= 6) {
        switch (coverageType) {
            case 1: packagePrice = PHOTO_4_6; break;
            case 2: packagePrice = VIDEO_4_6; break;
            case 3: packagePrice = BOTH_4_6; break;
        }
    } else {
        switch (coverageType) {
            case 1: packagePrice = PHOTO_7_12; break;
            case 2: packagePrice = VIDEO_7_12; break;
            case 3: packagePrice = BOTH_7_12; break;
        }
    }

    totalCost = packagePrice + EDITING_FEE;

    printf("\n============== PAYMENT SLIP ==============\n");
    printf("Customer name : %s\n", customerName);

    switch (coverageType) {
        case 1:
            printf("Coverage       : Photography\n");
            break;
        case 2:
            printf("Coverage       : Video\n");
            break;
        case 3:
            printf("Coverage       : Photography and Video\n");
            break;
    }

    printf("Hours          : %d\n", hours);
    printf("Package price  : UGX %d\n", packagePrice);
    printf("Editing fee    : UGX %d\n", EDITING_FEE);
    printf("------------------------------------------\n");
    printf("TOTAL PAYABLE  : UGX %d\n", totalCost);
    printf("==========================================\n");

    printf("Thank you, %s. Your booking details have been recorded.\n",
           customerName);

    return 0;
}
