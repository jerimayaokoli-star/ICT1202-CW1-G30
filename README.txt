Repository: https://github.com/jerimayaokoli-star/ICT1202-CW1-G30
Final tag: cw1-final
Commit ID: TO BE FILLED AT END

ICT1202 Coursework 1 - Group 30 Day
Case 35 Version E: Event and Venue Hire

Program description:
The program asks for coverage type (1=Photography, 2=Video,
3=Photography and Video), then hours of coverage (1-12).
Package price by hours band:
1-3 hours: Photo UGX 400,000, Video UGX 600,000, Both UGX 900,000
4-6 hours: Photo UGX 700,000, Video UGX 1,000,000, Both UGX 1,500,000
7-12 hours: Photo UGX 1,100,000, Video UGX 1,600,000, Both UGX 2,400,000
Editing fee UGX 150,000 is added to every booking.
Total = package price + editing fee.
Invalid coverage type or hours outside 1-12 is rejected
with an error message and no total.

Extensions:
1. Booking reference printed on the receipt.
2. 50% deposit due and remaining balance printed.
3. Delivery note printed depending on coverage type.

How to compile and run:
gcc src/cw1_g30.c -o cw1_g30
cw1_g30

Group members:
1. Ninsiima Angella Bulemu - VU-BSF-2607-0578-DAY - Role: Group Leader and Repository Manager (created and organized repository, coordinated group, prepared Design Decision Log, checked README, flowchart and pseudocode)
2. Lubuuka Najjibu - VU-BCD-2607-2647-DAY - Role: Tester (row 0)
3. Nambalirwa Sharifah - VU-BCD-2607-4937-DAY - Role: Tester (personal test row 1, coverage 2 video, checked total against pricing table)
4. Ambasize Shibah - VU-BBC-2607-2620-DAY - Role: Designer - pseudocode (row 2)
5. Ariho Jordan - VU-BCD-2607-0839-DAY - Role: Designer - flowchart (row 4)
6. Ahirirwe Silvano - VU-BSF-2607-1385-DAY - Role: Documenter and Tester (documentation, personal test row 5, retested decimal coverage and decimal hours inputs)
7. Agaba Lawrence - VU-DIT-2607-2654-DAY - Role: Reviewer (row 6)
8. Yiga Hassan - VU-BBC-2607-4931-DAY - Role: Problem Analysis and Tester (prepared Problem Analysis file, row 7)
9. Samba Nicholas - VU-BSF-2607-2149-DAY - Role: Problem Analysis / Design and Reviewer (edited Problem_Analysis.md, row 8)
10. Adrian Kaboole Elisha - VU-BCD-2607-0073-DAY - Role: Coder (main C program cw1_g30.c, fixed input order, simplified input checking, added booking reference, deposit and delivery extensions, personal test row 3, tested rows 0-9)
11. Nyakwera Treasure - VU-BCD-2607-1249-DAY - Role: Documentation (row 9)
12. Mohammed Kasumba - VU-BBC-2607-4001-DAY - Role: Repository checker (verify row 3)
