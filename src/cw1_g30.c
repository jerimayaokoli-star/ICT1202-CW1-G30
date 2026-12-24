#include <stdio.h>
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



int main(void) {
    int coverageType, hours, packagePrice = 0, totalCost;
  

    printf("============================================\n");
    printf("        EVENT AND VENUE HIRE SYSTEM\n");
    printf("              GROUP G30\n");
    printf("============================================\n");



    printf("\nCOVERAGE OPTIONS\n");
    printf("1. Photography\n");
    printf("2. Video\n");
    printf("3. Photography and Video\n");

        printf("\nEnter coverage type (1-3): ");
    if (scanf("%d", &coverageType) != 1) {
        printf("Invalid coverage type. Please enter a whole number: 1, 2 or 3.\n");
        return 1;
    }

  
        printf("Enter hours of coverage (1-12): ");
    if (scanf("%d", &hours) != 1) {
        printf("Invalid hours of coverage. Please enter a whole number from 1 to 12.\n");
        return 1;
    }

      if (coverageType < 1 || coverageType > 3) {
        printf("Coverage type must be 1, 2 or 3.\n");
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
    printf("Booking ref    : G30-%d%d\n", coverageType, hours);
    printf("Deposit (50%%)  : UGX %d\n", totalCost / 2);
    printf("Balance        : UGX %d\n", totalCost - totalCost / 2);
    if (coverageType == 1) {
        printf("Delivery       : Edited photos in 3 days\n");
    } else if (coverageType == 2) {
        printf("Delivery       : Edited video in 5 days\n");
    } else {
        printf("Delivery       : Photos and video in 7 days\n");
    }
        printf("Thank you. Your booking details have been recorded.\n");

    return 0;
}
