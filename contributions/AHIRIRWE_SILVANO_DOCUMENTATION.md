# EVENT AND VENUE HIRE SYSTEM

## PROJECT DOCUMENTATION

Name: Ahirirwe Silvano 
Registration Number: VU-BSF-2607-1385-DAY
University: Victoria University  
Module: ICT1202 Programming Fundamentals  
Group: 30  
Case: 35, Version E  
Role: Documenter  

## 1. Introduction

Our group developed an Event and Venue Hire System
using the C programming language.

The program helps a customer to select photography,
video or both services depending on the number of
hours required.

It calculates the total amount to be paid, the
deposit and the remaining balance. It also displays
the expected delivery period.

## 2. Objectives

- To help customers select coverage services.
- To calculate the cost of the selected package.
- To calculate the deposit and remaining balance.
- To reduce errors in manual calculations.
- To provide customers with booking details.
- To detect invalid inputs.

## 3. Tools Used

- C programming language
- Code::Blocks for writing and running the program
- GitHub for sharing code and documentation

## 4. How the Program Works

The program displays three coverage options.

1. Photography
2. Video
3. Photography and Video

The customer selects one of the three options and
enters the number of hours required.

The program uses the selected coverage type and
hours to determine the package price.

An editing fee of UGX 150,000 is added to the
package price. The customer is required to pay
a deposit of 50% of the total amount.

## 5. Package Prices

All prices are in UGX.

| Coverage | 1-3 Hours | 4-6 Hours | 7-12 Hours |
|---|---:|---:|---:|
| Photography | 400,000 | 700,000 | 1,100,000 |
| Video | 600,000 | 1,000,000 | 1,600,000 |
| Photography and Video | 900,000 | 1,500,000 | 2,400,000 |

Editing fee: UGX 150,000

## 6. Calculations

Total cost = Package price + Editing fee

Deposit = Total cost x 50%

Balance = Total cost - Deposit

For example, if a customer selects photography
for 5 hours:

- Package price = UGX 700,000
- Editing fee = UGX 150,000
- Total cost = UGX 850,000
- Deposit = UGX 425,000
- Balance = UGX 425,000

## 7. Delivery Period

| Coverage | Delivery Period |
|---|---|
| Photography | 3 days |
| Video | 5 days |
| Photography and Video | 7 days |

## 8. Running the Program

1. Open our group repository on GitHub.
2. Clone or download the repository.
3. Open Code::Blocks.
4. Open the file cw1_g30.c in the src folder.
5. Press F9 to build and run the program.
6. Select the coverage type.
7. Enter the number of hours.
8. View the booking details displayed.

## 9. Programming Concepts Used

The program uses variables to store the values
entered by the customer.

Constants are used to store package prices and
the editing fee.

Conditional statements are used to determine
the correct package price depending on the
coverage type and number of hours.

The scanf function is used to receive input,
while printf is used to display information
to the customer.

## 10. Testing

I tested the program using different inputs
to check whether it was working correctly.

The tests included valid inputs, invalid inputs,
minimum and maximum hours, and the different
pricing categories.

| Test | Coverage | Hours | Expected | Actual | Status |
|---|---|---|---|---|---|
| 1 | 1 | 2 | 550,000 | 550,000 | PASS |
| 2 | 1 | 5 | 850,000 | 850,000 | PASS |
| 3 | 1 | 9 | 1,250,000 | 1,250,000 | PASS |
| 4 | 2 | 2 | 750,000 | 750,000 | PASS |
| 5 | 2 | 5 | 1,150,000 | 1,150,000 | PASS |
| 6 | 2 | 9 | 1,750,000 | 1,750,000 | PASS |
| 7 | 3 | 9 | 2,550,000 | 2,550,000 | PASS |
| 8 | 3 | 2 | 1,050,000 | 1,050,000 | PASS |
| 9 | 3 | 5 | 1,650,000 | 1,650,000 | PASS |
| 10 | 4 | N/A | Reject | Rejected | PASS |
| 11 | 1 | 0 | Reject | Rejected | PASS |
| 12 | 2 | 13 | Reject | Rejected | PASS |
| 13 | A | N/A | Reject | Rejected | PASS |
| 14 | 3 | B | Reject | Rejected | PASS |
| 15 | 1 | 2.5 | Reject | Accepted as 2 | FAIL |
| 16 | 1.5 | N/A | Coverage type error | Hours error | FAIL |
| 17 | 1 | 1 | 550,000 | 550,000 | PASS |
| 18 | 3 | 12 | 2,550,000 | 2,550,000 | PASS |
| 19 | 1 | 3 | 550,000 | 550,000 | PASS |
| 20 | 1 | 4 | 850,000 | 850,000 | PASS |
| 21 | 1 | 6 | 850,000 | 850,000 | PASS |
| 22 | 1 | 7 | 1,250,000 | 1,250,000 | PASS |

## 11. Testing Results

- Total tests conducted: 22
- Tests passed: 20
- Tests failed: 2
- Percentage passed: 90.91%

## 12. Errors Identified

### Error 1: Decimal coverage hours

When I entered 2.5 as the number of hours,
the program accepted it as 2 hours and
generated a booking slip.

The program should reject decimal values
because the number of hours must be a
whole number between 1 and 12.

Reported on GitHub as issue #1.

### Error 2: Invalid coverage type

When I entered 1.5 as the coverage type,
the program displayed an error saying
that the coverage hours were invalid,
yet I had not entered any coverage hours.

The program should reject 1.5 as an
invalid coverage type instead of displaying
an error about coverage hours.

Reported on GitHub as issue #2.

## 13. Limitations

The program needs improvement in handling
decimal inputs.

I did not test whether booking details are
permanently stored or whether every booking
reference is unique.

My tests were carried out on an earlier
version of the program. I did not record
the exact commit that was tested.

Tests 14 and 19 to 22 were manually confirmed
without separate screenshots verified here.

These tests are additional to the compulsory
coursework tests.

## 14. Recommendations

The programmer should improve input validation
so that decimal values are rejected.

The program should also display error messages
that correspond to the actual input error.

After correcting these errors, the program
should be tested again.

## 15. My Contribution to the Group

My main role in the group is documentation.

I documented how the program works, the
package prices, calculations and instructions
for running the program.

I also carried out 22 additional tests and
identified two errors which I reported on
GitHub for correction.

## 16. Conclusion

Through this project, I have understood how
C programming can be used to solve practical
problems.

I have also gained experience in software
testing, documentation, reporting errors
and using GitHub to work with other group
members.

Prepared by: Ahirirwe Silvano

Group 30 - Documenter


## 17. Compulsory Coursework Test - Row 5

As part of my assigned responsibility in Group 30, I independently tested Row 5 of the compulsory coursework test data using Code::Blocks on 26 December 2026.

### Test Inputs

- Coverage type: 1 (Photography)
- Coverage hours: 12

### Expected and Actual Results

| Description | Expected Result | Actual Result | Status |
|---|---|---|---|
| Coverage | Photography | Photography | PASS |
| Hours | 12 | 12 | PASS |
| Package price | UGX 1,100,000 | UGX 1,100,000 | PASS |
| Editing fee | UGX 150,000 | UGX 150,000 | PASS |
| Total payable | UGX 1,250,000 | UGX 1,250,000 | PASS |
| Deposit (50%) | UGX 625,000 | UGX 625,000 | PASS |
| Balance | UGX 625,000 | UGX 625,000 | PASS |
| Booking reference | G30-112 | G30-112 | PASS |
| Delivery period | 3 days | 3 days | PASS |

**Overall Test Result: PASS**

The program successfully generated the expected payment slip and terminated without an execution error.

### Screenshot Evidence

![Independent Row 5 testing by Ahirirwe Silvano](../tests/row5_Ahirirwe_Silvano.png)

Evidence commit: `921838c`

### Personal Verification

I independently ran the program, verified the calculations, captured the output and uploaded my testing evidence to the group GitHub repository using my personal GitHub account.

This compulsory test is recorded separately from my 22 earlier additional tests. It does not establish whether the two previously reported input validation errors have been corrected.

Tested and documented by: Ahirirwe Silvano

Role: Documenter - Group 30
