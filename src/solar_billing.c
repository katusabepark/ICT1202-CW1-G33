
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <errno.h>
#include <limits.h>

// Function to read and validate whole-number input
int readWholeNumber(int *number) {

    char input[100];
    char *end;

    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 0;
    }

    errno = 0;
    long value = strtol(input, &end, 10);

    // Skip spaces after the number
    while (*end == ' ' || *end == '\t' ||
           *end == '\n' || *end == '\r') {
        end++;
    }

    // Reject invalid characters and numbers outside int range
    if (end == input || *end != '\0' ||
        errno == ERANGE || value < INT_MIN || value > INT_MAX) {
        return 0;
    }

    *number = (int)value;
    return 1;
}

int main() {

    // Program constants - OMUGE MUGENYI
    const int DAILY_RATE = 1000;
    const int WEEKLY_RATE = 6500;
    const int MONTHLY_RATE = 25000;
    const int RECONNECTION_FEE = 5000;

    const int MIN_PERIODS = 1;
    const int MAX_PERIODS = 30;

    // Variables
    int planCode;
    int periods;
    int missed;

    int rate;
    int subtotal;
    int reconnectionFee;
    int total;

    char planName[20];
    char periodUnit[10];

    // Receipt, date and time variables
    int receiptNumber = 1;
    time_t currentTime;
    struct tm *localTime;
    char dateTime[50];
    char summary[100];

    // Display program information - BYARUHANGA JOHN BAPTIST
    printf("====================================\n");
    printf("       PAY-AS-YOU-GO SOLAR BILLING\n");
    printf("       Client: BrightLife Energy Uganda\n");
    printf("       Group: 33\n");
    printf("====================================\n");

    printf("1 = Daily, 2 = Weekly, 3 = Monthly\n");

    // Collect and validate plan code
    printf("Enter plan code: ");

    if (!readWholeNumber(&planCode)) {
        printf("Rejected: Plan code must be a whole number. No slip is printed.\n");
        return 0;
    }

    // Collect and validate payment periods
    printf("Enter number of periods paid for (1 to 30): ");

    if (!readWholeNumber(&periods)) {
        printf("Rejected: Number of periods must be a whole number. No slip is printed.\n");
        return 0;
    }

    // Collect and validate missed payment response
    printf("Missed the last payment? (1 = Yes, 0 = No): ");

    if (!readWholeNumber(&missed)) {
        printf("Rejected: Missed payment answer must be a whole number. No slip is printed.\n");
        return 0;
    }

    // Validate input values
    if (planCode != 1 && planCode != 2 && planCode != 3) {
        printf("Rejected: Plan code must be 1, 2 or 3. No slip is printed.\n");
    }
    else if (periods < MIN_PERIODS || periods > MAX_PERIODS) {
        printf("Rejected: Number of days, weeks or months paid for must be from 1 to 30. No slip is printed.\n");
    }
    else if (missed != 0 && missed != 1) {
        printf("Rejected: Missed last payment must be 1 for Yes or 0 for No. No slip is printed.\n");
    }
    else {

        // Select payment plan and rate
        if (planCode == 1) {
            rate = DAILY_RATE;
            strcpy(planName, "Daily");
            strcpy(periodUnit, "days");
        }
        else if (planCode == 2) {
            rate = WEEKLY_RATE;
            strcpy(planName, "Weekly");
            strcpy(periodUnit, "weeks");
        }
        else {
            rate = MONTHLY_RATE;
            strcpy(planName, "Monthly");
            strcpy(periodUnit, "months");
        }

        // Calculate plan charge
        subtotal = rate * periods;

        // Calculate reconnection fee
        if (missed == 1) {
            reconnectionFee = RECONNECTION_FEE;
        }
        else {
            reconnectionFee = 0;
        }

        // Calculate total payment
        total = subtotal + reconnectionFee;

        // Get computer date and time
        time(&currentTime);
        localTime = localtime(&currentTime);

        if (localTime == NULL) {
            printf("Unable to read computer date and time.\n");
            return 1;
        }

        strftime(dateTime, sizeof(dateTime),
                 "%d/%m/%Y %I:%M %p", localTime);

        // Create payment summary
        if (missed == 1) {
            snprintf(summary, sizeof(summary),
                     "%s plan, %d %s, reconnection fee included.",
                     planName, periods, periodUnit);
        }
        else {
            snprintf(summary, sizeof(summary),
                     "%s plan, %d %s, no reconnection fee.",
                     planName, periods, periodUnit);
        }

        // Display payment slip - OMUGE MUGENYI
        printf("\n******** PAYMENT SLIP ********\n");
        printf("Client: BrightLife Energy Uganda\n");
        printf("Group: 33\n");
        printf("Receipt Number: BLU-%04d\n", receiptNumber);
        printf("Date and Time: %s\n", dateTime);
        printf("Plan: %s\n", planName);
        printf("Periods paid for: %d\n", periods);
        printf("Summary: %s\n", summary);
        printf("Rate: UGX %d\n", rate);
        printf("Subtotal: UGX %d\n", subtotal);
        printf("Reconnection fee: UGX %d\n", reconnectionFee);
        printf("Total to pay: UGX %d\n", total);
        printf("******************************\n");
    }

    return 0;
}
