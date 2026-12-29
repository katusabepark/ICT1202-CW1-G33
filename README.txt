INDIVIDUAL CONTRIBUTION STATEMENT

ICT1202 COURSEWORK ONE

Name: Otim Eric
Registration number: VU-BIT-2607-2036-DAY
Group: 33
Cohort: Day
Case: 18 - Power, Water and Solar Bills
Version: F
Role: Tester

1. ASSIGNED RESPONSIBILITY

To test the pay-as-you-go solar billing program with valid, boundary and
invalid inputs, and to record the results.

2. WORK PERSONALLY COMPLETED

- Ran the program (commit 9d96829) in the Programiz online C compiler
  on 29/12/2026.
- Test 1: input 1, 1, 0. Expected total UGX 1000, actual total
  UGX 1000. Passed.
- Test 2: input 1, 30, 0. Expected total UGX 30000, actual total
  UGX 30000. Passed.
- Test 3: input 2, 4, 1. Expected total UGX 31000, actual total
  UGX 31000. Passed.
- Test 4: input 3, 1, 0. Expected total UGX 25000, actual total
  UGX 25000. Passed.
- Test 5: input 3, 30, 1. Expected total UGX 755000, actual total
  UGX 755000. Passed.
- Test 6: input 2, 0, 0. Expected rejection (periods), actual rejection
  (periods) with no slip. Passed.
- Test 7: input 1, 31, 0. Expected rejection (periods), actual rejection
  (periods) with no slip. Passed.
- Test 8: input 4, 5, 0. Expected rejection (plan code), actual rejection
  (plan code) with no slip. Passed.
- Test 9: input 1, 5, 2. Expected rejection (missed payment), actual
  rejection (missed payment) with no slip. Passed.
- Test 10: input 1, 2.5. Expected rejection (periods), actual rejection
  (periods: not a whole number) with no slip. Passed.
- Result: all 10 tests run by me passed.
- Observed: the payment slip showed 10:32 AM when the local time in
  Kampala was 13:32, three hours behind (the online compiler's clock
  appears to use UTC).
- Observed: for one period the summary reads "1 days" instead of "1 day" (also "1 months").

3. COMMIT IDs

[Commit ID] - Add test results and screenshots.
