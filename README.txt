ICT1202 – PROGRAMMING FUNDAMENTALS
COURSEWORK ONE – GROUP 33

REPOSITORY INFORMATION

Repository: https://github.com/katusabepark/ICT1202-CW1-G33
Final Tag: cw1-final
Final Commit ID: To be resolved from the cw1-final tag.

1. GROUP DETAILS

Group Number: 33
Cohort: Day
Case: 18 – Power, Water and Solar Bills
Version: F
Program: Pay-As-You-Go Solar Billing System
Client: BrightLife Energy Uganda
Programming Language: C

2. PROGRAM DESCRIPTION

The Pay-As-You-Go Solar Billing System calculates the amount payable by a customer based on the selected solar payment plan, the number of periods paid for and whether the previous payment was missed.

The program supports daily, weekly and monthly payment plans. It validates customer inputs, calculates the subtotal, applies a reconnection fee where necessary and generates a payment slip displaying the total amount payable in Uganda shillings (UGX).

3. GROUP MEMBERS AND ROLES

1. Katusabe Park
   Registration Number: VU-BSF-2607-3214-DAY
   Role: Group Leader and Repository Manager

2. Nakyeyune Prossy
   Registration Number: VU-BBC-2607-2219-DAY
   Role: Problem Analyst

3. Namigadde Saidat
   Registration Number: VU-BBC-2607-3109-DAY
   Role: Problem Analyst

4. Jjingo Samhu
   Registration Number: VU-BSF-2607-5187-DAY
   Role: Pseudocode Writer

5. Musoke Yosam
   Registration Number: VU-BSF-2607-2787-DAY
   Role: Pseudocode Writer

6. Agaba Douglas
   Registration Number: VU-BSF-2607-4319-DAY
   Role: Flowchart Designer

7. Ashabahebwa Nicholus
   Registration Number: VU-DIT-2607-3969-DAY
   Role: C Programmer

8. Omuge Timothy Mugenyi
   Registration Number: VU-DIT-2607-1547-DAY
   Role: C Programmer

9. Byaruhanga John Baptist
   Registration Number: VU-BAV-2603-3409-DAY
   Role: C Programmer

10. Nakyeyune Jovia
    Registration Number: VU-BIT-2607-4465-DAY
    Role: Tester and Documenter

11. Otim Eric
    Registration Number: VU-BIT-2607-2036-DAY
    Role: Tester and Documenter

4. BILLING RULES

Payment Plans:

- Plan 1: Daily – UGX 1,000 per day.
- Plan 2: Weekly – UGX 6,500 per week.
- Plan 3: Monthly – UGX 25,000 per month.

The number of payment periods must be between 1 and 30.

Missed payment response:

- 1 = Yes.
- 0 = No.

A reconnection fee of UGX 5,000 is applied once if the previous payment was missed.

Calculation:

Subtotal = Payment rate × Number of periods

Total payable = Subtotal + Reconnection fee

Invalid inputs are rejected without generating a payment slip.

5. PROGRAM EXTENSIONS

The program includes the following three extensions:

Extension 1: Receipt Reference Number

Displays a receipt reference number on the payment slip to assist with payment identification.

Extension 2: Automatic Date and Time

Displays the date and time of program execution on the payment slip.

Extension 3: Payment Summary

Displays a summary of the selected payment plan, number of periods paid for and reconnection status.

6. REPOSITORY ORGANIZATION

src/
Contains the C source code for the solar billing program.

design/
Contains the problem analysis, billing rules, pseudocode and flowchart documents.

tests/
Contains group test screenshots and individual testing evidence.

contributions/
Contains individual contribution statements for group members.

DESIGN_DECISIONS.txt
Documents the group's design decisions, alternatives and reasons.

README.txt
Provides repository information, group details, program description, extensions and execution instructions.

7. COMPILATION AND EXECUTION INSTRUCTIONS

METHOD 1: USING DEV-C++

1. Open Dev-C++.
2. Open src/solar_billing.c.
3. Select Execute from the menu.
4. Select Compile & Run or press F11.
5. Enter the requested customer details.
6. View the payment slip or input rejection message.

METHOD 2: USING GCC ON WINDOWS

Ensure that the GCC compiler is installed and available in the system PATH.

Open a terminal inside the group repository and compile using:

gcc -Wall -Wextra src/solar_billing.c -o solar_billing.exe

Execute the program using:

./solar_billing.exe

METHOD 3: USING GCC OR CLANG ON LINUX OR MACOS

Compile using:

gcc -Wall -Wextra src/solar_billing.c -o solar_billing

Alternatively:

clang -Wall -Wextra src/solar_billing.c -o solar_billing

Execute using:

./solar_billing

8. PROGRAM TESTING

Group testing was conducted using the ten test-data rows, numbered Row 0 to Row 9.

The testing covered payment plan selection, billing calculations, reconnection charges, input validation and boundary conditions.

Group test screenshots are stored in the tests folder.

Individual testing evidence is also stored in the tests folder, with filenames identifying the relevant test row and group member.

9. INDIVIDUAL CONTRIBUTIONS

Individual contribution statements are stored in the contributions folder.

These documents record members' assigned responsibilities, work completed and available commit evidence.

GitHub commit history provides additional evidence of individual participation and collaborative development.

10. FINAL SUBMISSION

The final coursework version is identified using the Git tag cw1-final.

The exact commit ID associated with the final tag can be obtained using:

git rev-list -n 1 cw1-final

The final submission contains the source code, design documents, testing evidence, individual contribution statements, design decision log and README documentation.

Prepared by: Group 33
Group Leader: Katusabe Park