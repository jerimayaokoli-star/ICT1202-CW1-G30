 PROBLEM ANALYSIS - ICT1202 CW1 Group 30 Day
 Case 35 Version E: Event and Venue Hire

 1. Background
Event coverage businesses charge customers according to the type of coverage selected and the number of hours required. The price is not charged per hour, but by hours band.

 2. Current Problem
When quotations are calculated manually, staff can easily select the wrong package price, forget the editing fee, or accept invalid bookings. This causes wrong totals, disagreements with customers, and loss of money or trust.

The pricing is complex because there are three coverage types and three hours bands (1-3, 4-6 and 7-12 hours), giving nine possible package prices.

3. Problem Statement
There is a need for a program that correctly accepts a coverage type and hours of coverage, validates them, selects the correct package price, adds the editing fee, and prints a clear booking slip with the total.

 4. Inputs
- Coverage type: must be 1, 2 or 3
- Hours of coverage: must be 1 to 12
  Coverage type is asked first, then hours, matching the test data sheet order.

 5. Processing
- Validate both inputs
- Determine the hours band: 1-3, 4-6, or 7-12
- Select one of the nine package prices based on coverage type and hours band
- Add the fixed editing fee of UGX 150,000 to every booking
- Calculate: Total = Package Price + Editing Fee

6. Outputs
For a valid booking, the program prints the package price, editing fee and total in whole Uganda shillings. As extensions, it also prints a booking reference, 50% deposit, balance and delivery note after the total.
  For an invalid input, the program prints an error naming the wrong input and stops, with no slip and no total.

7. Objectives
- To reduce errors in manual package pricing
- To apply the correct price for each coverage type and hours band
- To ensure the editing fee is never forgotten
- To reject invalid coverage types and hours
- To produce a clear and consistent booking total

8. Scope
The program handles one booking at a time. It does not ask for customer name, weekend, or whether editing is wanted, because these are not required in Version E.
