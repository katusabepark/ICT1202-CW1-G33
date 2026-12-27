
#include <stdio.h>

int main() {

<<<<<<< HEAD
    // Program constants - OMUGE TIMOTHY MUGENYI
=======
    // Program constants - OMUGE MUGENYI
>>>>>>> eebca26c6cba0ce325f7fd7685e84ce7fa9286c7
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

<<<<<<< HEAD
    // Display payment options - BYARUHANGA JB
=======
    // Display payment options - BYARUHANGA JOHN BAPTIST
>>>>>>> eebca26c6cba0ce325f7fd7685e84ce7fa9286c7
    printf("PAY-AS-YOU-GO SOLAR PAYMENT\n");
    printf("1 = Daily, 2 = Weekly, 3 = Monthly\n");

    // Collect inputs
    printf("Enter plan code: ");
    scanf("%d", &planCode);

    printf("Enter number of periods paid for (1 to 30): ");
    scanf("%d", &periods);

    printf("Missed the last payment? (1 = Yes, 0 = No): ");
    scanf("%d", &missed);

    // Validate inputs
    if (planCode != 1 && planCode != 2 && planCode != 3) {
        printf("Rejected: Plan code must be 1, 2 or 3. No slip is printed.\n");
    }
    else if (periods < MIN_PERIODS || periods > MAX_PERIODS) {
        printf("Rejected: Number of days, weeks or months paid for must be a whole number from 1 to 30. No slip is printed.\n");
    }
    else if (missed != 0 && missed != 1) {
        printf("Rejected: Missed last payment must be 1 for Yes or 0 for No. No slip is printed.\n");
    }
    else {

        // Select payment plan and rate
        if (planCode == 1) {
            rate = DAILY_RATE;
            sprintf(planName, "Daily");
        }
        else if (planCode == 2) {
            rate = WEEKLY_RATE;
            sprintf(planName, "Weekly");
        }
        else {
            rate = MONTHLY_RATE;
            sprintf(planName, "Monthly");
        }

        // Calculate subtotal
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

<<<<<<< HEAD
        // Display payment slip -ASHABAHEBWA NICHOLAS
=======
        // Display payment slip - NICHOLAS
>>>>>>> eebca26c6cba0ce325f7fd7685e84ce7fa9286c7
        printf("\n******** PAYMENT SLIP ********\n");
        printf("Plan: %s\n", planName);
        printf("Periods paid for: %d\n", periods); 
        printf("Rate: UGX %d\n", rate);
        printf("Subtotal: UGX %d\n", subtotal);
        printf("Reconnection fee: UGX %d\n", reconnectionFee);
        printf("Total to pay: UGX %d\n", total);
    }

    return 0;
}